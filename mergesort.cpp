#include<bits/stdc++.h>
using namespace std;
void merge(vector<int>&arr,int start,int end,int mid)
{
    vector<int>temp;
    int i=start,j=mid+1;
    while(i<=mid && j<=end)
    {
    if(arr[i]<=arr[j])
    {
        temp.push_back(arr[i]);i++;
    }
    else{temp.push_back(arr[j]);j++;}
    }
    while(i<=mid)
    {
    temp.push_back(arr[i]);i++;
    }
    while(j<=end)
    {
    temp.push_back(arr[j]);j++;
    }
    
    for(int k=0;k<temp.size();k++)
    {
        arr[k+start]=temp[k];
    }
}
void mergesort(vector<int>&arr,int start,int end)
{
      if(start<end)
      {
        int mid=start+((end-start)/2);
        //lefthandside
        mergesort(arr,start,mid);
        //righthandside
        mergesort(arr,mid+1,end);
        //mergetwoarrays with backtracking
        merge(arr,start,end,mid);
      }
}
int main()
{
    vector<int>arr={22,99,33,44,77,22,55,66,88,111,555,0,666,444,888,222,333,777,999};
    int start=0,end=arr.size()-1;
    mergesort(arr,start,end);
    for(int j:arr)
    {
        cout<<j<<" ";
    }
    cout<<endl;
    return 0;
}