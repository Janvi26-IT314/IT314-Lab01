//rotated sorted , peak , unique with binary search
#include<iostream>
#include<vector>
using namespace std;
int search(vector<int>arr,int target)
{
    int start=0;int end=arr.size()-1;
    while(start<=end)
    {
        int mid=start + ((end-start)/2);
        if(target==arr[mid])
        {return mid;}
        if(arr[start]<=arr[mid]) //left sorted
        {
            if(arr[start]<=target && arr[mid]>=target)
            { //target is in left sorted
                end=mid-1;
            }
            else{
                //target is in right unsorted
                start=mid+1;
            }
        }
        else    //right sorted
        {
             if(arr[mid]<=target && arr[end]>=target)
             { //target is in right sorted
                 start=mid+1;
             }
             else{ //target is in left unsorted
                 end=mid-1;
             }
        }
    }
    return -1;
}
int main()
{   
    //leetcode 33
    //time complexity=O(log n)
    //array/vector should be sorted either in ascending or in descending order in left side or right side
    //vector<int>arr={};
    //vector<int>arr={3,4,5,6,7,0,1,2};
    //vector<int>arr={1};
    //vector<int>arr={1500,2000,2014,3000,3330,1000,1049,1050};
    vector<int>arr={-100,0,700,900,-780,-460,-250};
    int target;
    cout<<"Enter Target:-- ";cin>>target;
    cout<<"The '"<<target<<"' comes at "<<search(arr,target)<<" index position in Array/Vector"<<endl;
    if(search(arr,target)==(-1))
    {
        cout<<"You get -1 that means "<<target<<" isn't in Array/Vector"<<endl;
    }
    return 0;
}
//leetcode-852 peak index and peak value time complexity=O(logn)
#include<iostream>
#include<vector>
using namespace std;
int peak(vector<int>arr)
{
      int start=1,end=arr.size()-2; //bcz 1st element of array and last element of array can't peak value
      while(start<=end)
      {
      int mid=start + ((end-start)/2);
      if(arr[mid-1]<arr[mid] && arr[mid]>arr[mid+1]){return mid;}
      else if(arr[mid-1]<arr[mid])
      {
        //we are on left and peak is on right
        start=mid+1;
      }
      else{ //we are on right side and peak is on left
        end=mid-1;
      }
      }
      return -1;
}
int main()
{   
    //vector<int>arr={3,4,5,7,6,1};
    //vector<int>arr={-900,-850,-420,0,-10,-17,-19,-20,-962,-5820};
    //vector<int>arr={1,10,100,1000,10000,100000,9999,999,99,9};
    vector<int>arr={1,30,582,1025,6963,7000,7522,8521,9999,52,0};
    cout<<"Peak Index:- "<<peak(arr)<<endl;
    cout<<"Peak Value:- "<<arr[peak(arr)]<<endl;
    return 0;
}

//leetcode=540 Time complexity=O(logn) space = O(1)
#include<iostream>
#include<vector>
using namespace std;
int unique(vector<int>A)
{
    int n=A.size();
    if(n==1) return A[0];
    int start=0,end=n-1;
    while(start<=end)
    {   int mid= start + ((end-start)/2);
        if(mid==0 && A[mid]!=A[mid+1]) return A[0];
        if(mid==n-1 && A[mid]!=A[n-2]) return A[n-1];
        if(A[mid]!=A[mid-1] && A[mid]!=A[mid+1]) return A[mid];

        if(mid%2==0)
        { //both side even element
             if(A[mid]==A[mid-1])
             {
                //unique on left
                end=mid-1;
             }
             else{ //unique on right
                start=mid+1;
             }
        }
        else{ //both side odd element
               if(A[mid]==A[mid-1])
               { //unique on right
                start=mid+1;
               }else{ //unique on left
                end=mid-1;
               }
        }
    }
    return -1;
}
int main()
{   
    vector<int>A={1,1,2,2,3,4,4,5,5};
    //vector<int>A={100,500,500,600,600};
    //vector<int>A={-5,-5,-4,-4,0,5,5,50,50,400,400,1000,1000};
    //vector<int>A={10000};

    cout<<"Unique Element:-- "<<unique(A)<<endl;
    return 0;
}