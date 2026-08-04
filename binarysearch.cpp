#include<iostream>
#include<vector>
using namespace std;
int recursionbs(vector<int>arr,int target,int start,int end)
{  if(start<=end)
   {
   int mid=start + ((end-start)/2);
   //second half
   if(target>arr[mid]){return recursionbs(arr,target,mid+1,end);}
   //first half
   else if(target<arr[mid]){return recursionbs(arr,target,start,mid-1);}
   //answer
   else{return mid;}
   }
   return -1;
}
int binarysearch(vector<int>arr,int target)
{
      int start=0;int end=arr.size()-1;
      while(start<=end)
      {
          int mid=start + ((end-start)/2);
          // i can use also mid=(start+end)/2
          //but this start + ((end-start)/2) is more optimizel when n=long and like infinite or when n=max of INT-INT_MAX
          if(target>arr[mid])
          {
            //second half
            start=mid+1;
          }
          else if(target<arr[mid])
          {
            //first half
            end=mid-1;
          }
          else{ //answer
            return mid;
          }
      }
      return -1;
}
int main()
{   
    //binary search work on sorted arrays only
    //In linier search time comp=O(n)
    //so Binary Search is better than linier search
    //binary search with Iteration with 2 pointer approach
    //Time comp=O(logn), Space comp=O(1)
    int n;cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    //vector<int>arr={1,5,9,11,13};
    //vector<int>arr={-49,49,100,149,249,349};
    int target;
    cout<<"Enter Target:-- ";cin>>target;
    cout<<"The '"<<target<<"' comes at "<<binarysearch(arr,target)<<" index position in Array/Vector"<<endl;
    if(binarysearch(arr,target)==(-1))
    {
        cout<<"You get -1 that means "<<target<<" isn't in Array/Vector"<<endl;
    }

    //recursion with binary search algo
    //Time complexity=O(logn) and Space complexity=O(logn)
    //so 2 pointer iteration is more optimizel than recursion
    int start=0;int end=n-1;
    cout<<"The '"<<target<<"' comes at "<<recursionbs(arr,target,start,end)<<" index position in Array/Vector"<<endl;
    if(recursionbs(arr,target,start,end)==(-1))
    {
        cout<<"You get -1 that means "<<target<<" isn't in Array/Vector"<<endl;
    }

    return 0;
}