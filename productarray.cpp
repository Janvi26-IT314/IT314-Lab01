#include<iostream>
#include<vector>
using namespace std;
int main()
{   
    //product of array except self
    //bruteforce approach without using '/' operator with time complexity O(n^2) and space complexity O(1)
    int n;cin>>n;
    vector<int>ans(n);
    vector<int>nums(n);
    for(int i=0;i<n;i++)
    {
        cin>>nums[i];
    }
    for(int i=0;i<n;i++)
    {   int product=1;
        for(int j=0;j<n;j++)
        {
            if(i!=j)
            {
                product=product*nums[j];
            }
        }
        ans[i]=product;
    }
    cout<<"[ ";
    for(int i:ans)
    {
        cout<<i<<" , ";
    }
    cout<<" ]";
    cout<<endl;
    //bruteforce approach with using '/' operator with time complexity O(n) and space complexity O(1)
    vector<int>ans2;
    int product2=1;
    for(int i:nums )
    {
        product2=product2*i;
    }
    for(int i:nums)
    {
        ans2.push_back(product2/i);
    }
    cout<<"[ ";
    for(int i:ans2)
    {
        cout<<i<<" , ";
        
    }
    cout<<" ]";
    cout<<endl;
    //optimal method with time complexity O(n) and space complexity O(n)
    vector<int>ans3(n);
    vector<int>prefix(n);
    vector<int>suffix(n);
    prefix[0]=1;
    for(int i=1;i<n;i++)
    {
        prefix[i]=prefix[i-1]*nums[i-1];
    }
    suffix[n-1]=1;
    for(int i=n-2;i>=0;i--)
    {
        suffix[i]=suffix[i+1]*nums[i+1];
    }
    for(int i=0;i<n;i++){ans3[i]=prefix[i]*suffix[i];}
    cout<<"[ ";
    for(int i:ans3)
    {
        cout<<i<<" , ";
        
    }
    cout<<" ]";
    cout<<endl;
    //optimal method with time complexity O(n) and space complexity O(1)

    vector<int>ans4(n);
    ans4[0]=1;
    for(int i=1;i<n;i++)
    {
        ans4[i]=ans4[i-1]*nums[i-1];
    }
    int suffix2=1;
    for(int i=n-2;i>=0;i--)
    {
        suffix2=suffix2*nums[i+1];
        ans4[i]=suffix2*ans4[i];
    }
    cout<<"[ ";
    for(int i:ans4)
    {
        cout<<i<<" , ";
        
    }
    cout<<" ]";
    cout<<endl;

    return 0;

}