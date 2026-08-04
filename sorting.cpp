
//bubble sort
// #include<bits/stdc++.h> we can use this for any work bcz it includes all library and function
#include<iostream>
//#include<>
using namespace std;
void bubblesort(int arr[],int n)
{   bool isswap=false;
    for(int i=0;i<n-1;i++)
    {
        for(int j=0;j<n-i-1;j++)
        {
            if(arr[j]>arr[j+1])     //put < for descending
            {
                swap(arr[j],arr[j+1]);
                isswap=true;
            }
        }
    }
    if(!isswap)
    {return;}
}
void selectionsort(int arr1[],int n)
{
    for(int i=0;i<n-1;i++)
    {
        int smallindex=i;
        for(int j=i+1;j<n;j++)
        {
            if(arr1[j]<arr1[smallindex])         //put > for descending
            {smallindex=j;}
        }
        swap(arr1[smallindex],arr1[i]);
    }
}
void insertionsort(int arr[],int n)
{
    for(int i=1;i<n;i++)
    {
        int cur=i,pre=i-1;
        while(pre>=0 && arr[pre]>arr[cur])           //put < for descending
        {
            arr[pre+1]=arr[pre];
            pre--;
        }
        arr[pre+1]=arr[cur];
    }
}
int main()
{
    int arr[]={4,5,7,8,1};
    int n=sizeof(arr)/sizeof(int); 
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    bubblesort(arr,n);
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }


    cout<<endl;
    int arr1[]={40,50,70,80,10};
    int n1=sizeof(arr1)/sizeof(int); 
    for(int i=0;i<n1;i++)
    {
        cout<<arr1[i]<<" ";
    }
    cout<<endl;
    selectionsort(arr1,n1);
    for(int i=0;i<n1;i++)
    {
        cout<<arr1[i]<<" ";
    }
    cout<<endl;

    int arr2[]={789,554,-879,632,-964,+654,-478,1000,-100000,5521,4712,659};
    int n2=sizeof(arr2)/sizeof(int); 
    for(int i=0;i<n2;i++)
    {
        cout<<arr2[i]<<" ";
    }
    cout<<endl;
    selectionsort(arr2,n2);
    for(int i=0;i<n2;i++)
    {
        cout<<arr2[i]<<" ";
    }
    cout<<endl;
    return 0;
}
//0,1,2's sorting
#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std; 
void dnfalgo(vector<int>num,int n)   
{
    int low=0,mid=0,high=n-1;
    while(mid<=high)
    {
        if(num[mid]==0)
        {
            swap(num[mid],num[low]);mid++;low++;
        }
        else if(num[mid]==1) mid++;
        else swap(num[mid],num[high]);high--;
    }
    cout<<"Dutch National Flag :--"<<endl;
    for(int i:num)
    {
        cout<<i<<" ";
    }
    cout<<endl;
}
void bruteforce(vector<int>num,int n){
    sort(num.begin(),num.end());cout<<"Brute force:--"<<endl;
    for(int i:num)
    {
        cout<<i<<" ";
    }
    cout<<endl;
    }
void optimize(vector<int>num,int n)
{
      int count1=0,count2=0,count3=0;
      for(int i=0;i<n;i++)
      {
        if(num[i]==0) count1++;
        else if(num[i]==1) count2++;
        else count3++;
      }  
        int index=0;
        for(int i=0;i<count1;i++)
        {
            num[index++]=0;
        }
        for(int i=0;i<count2;i++)
        {
            num[index++]=1;
        }
        for(int i=0;i<count3;i++)
        {
            num[index++]=2;
        }cout<<"Optimize:--"<<endl;
    for(int i:num)
    {
        cout<<i<<" ";
    }
    cout<<endl;
      
}
int main()
{ 
    //vector<int>num={2,0,1,0,1,0};
    vector<int>num={2,0,1,0,1,0,2,1,2,1,2,0,0,1,0,2,0,2,0,1};
    int n=num.size();
    for(int i:num)
    {
        cout<<i<<" ";
    }
    cout<<endl;
    optimize(num,n);    //TC=O(n) SC=O(1)    double pass for loop on vector
    bruteforce(num,n);    //TC=O(nlogn) SC=O(1)
    dnfalgo(num,n);      //TC=O(n) ,SC=O(1)   single pass for loop on vector
    //vector is dynamic memory allocation so if i change in another function it can't remain in main function
    return 0;
}