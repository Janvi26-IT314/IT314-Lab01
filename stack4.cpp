//next greater element 
//TC:= O(n)  and SC:= O(n) bcz of ans vector

#include<iostream>
#include<vector>
#include<stack>
using namespace std;
int main()
{   int n;cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {cin>>arr[i];}
    stack<int>s;
    vector<int>ans(n);  //vector is compulsory initialized with size n
    for(int i=n-1;i>=0;i--) //TC:- O(n)
    {   
        while((s.size()>0) && (s.top()<=arr[i]))
        {   
            s.pop(); //TC:- O(1)
        }
        if(s.size()==0){ans[i]=(-1);}
        else{ans[i]=s.top();}
        s.push(arr[i]);
    }
    for(int i:ans)
    {
        cout<<i<<" ";
    }
    return 0;
}
//NEXT GREATER ELEMENT 1
// nums1 is the subset of nums2
//find NGE of nums1 vector but in order to nums2
//here i will store all the NGE of nums2 in map and then store NGE of nums1 in ans vector from anstemp map mathi
//TC:= O(n)  and SC:= O(n) bcz of ans vector
#include<iostream>
#include<vector>
#include<stack>
#include<unordered_map>
using namespace std;
int main()
{
    vector<int>nums1={6,9,7,3,4,1,5};
    vector<int>nums2={1,6,0,8,3,7,9,4,5};
    vector<int>ans(nums1.size());
    unordered_map<int,int>ans2;
    stack<int>s;
    for(int i=nums2.size()-1;i>=0;i--)  //O(n)
    {   
        while(s.size()!=0 && s.top()<=nums2[i])
        {s.pop();}//O(1)
        if(s.size()==0) {ans2[nums2[i]]=(-1);}
        else{ans2[nums2[i]]=s.top();}
        s.push(nums2[i]);
    }
    //ans2 map mathi ans vector ma NGE of nums1 store karvu
    for(int i=0;i<nums1.size();i++)
    {   
        ans[i]=ans2[nums1[i]];
    }
    for(int i:ans)
    {
        cout<<i<<" ";
    }
    cout<<endl;
    return 0;
}
//previous smaller element
//TC= O(n) ans SC=O(n)
#include<iostream>
#include<vector>
#include<stack>
using namespace std;
int main()
{
    int n;cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    vector<int>ans(n);
    stack<int>s;
    for(int i=0;i<n;i++) //O(n)
    {
        while(s.size()!=0 && s.top()>=arr[i])
        {
            s.pop(); //O(1)
        }
        if(s.size()==0) {ans[i]=(-1);}
        else{ ans[i]=s.top();}
        s.push(arr[i]);
    }
    for(int i:ans)
    {
        cout<<i<<" ";
    }
    return 0;
}   
/*
//IMPORTANT LOGIC
//minstack
//O(2n) is in leetcode 155
//here is O(n) same problem with this optimal approach
#include<iostream>
#include<stack>
#include<vector>
using namespace std;
class minstack{
    public:
    stack<int>s;
    int minval=0;
    int getmin()
    {
       return minval;
    }
    void push(val)
    {
        if(val<minval)
        {
            s.push(2*val-minval);
            minval=val;
        }
        else{
            s.push(val);
        }
    }
    //2*val-minval always less then minval/val bcz val=minval in this case
    void pop()
    {
        if(s.top()<minval)
        {
            minval=2*minval-s.top();
            s.pop();
        }
        else{
            s.pop();
        }

    }
    int top()
    {
        if(s.top()<minval)
        {
            return minval;
        }
        else{
            return s.top();
        }
    }
}
*/
//minsatck with pair and tc= O(n)
class MinStack {
    public:
        stack<pair<int,int>>s;
        MinStack() {
        }
        
        void push(int val) {
            if(s.empty())
            {
                s.push({val,val});
            }
            else{
                int minval=min(val,s.top().second);
                s.push({val,minval});
            }
        }
        
        void pop() {
            s.pop();
        }
        
        int top() {
            return s.top().first;
        }
        
        int getMin() {
            return s.top().second;
        }
    };
