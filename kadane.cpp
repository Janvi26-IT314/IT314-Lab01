#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int main()
{
    //get all sub Arrays with vector with time complexity= O(n^3)
    int arr[]={1,2,3,4,5};
    cout<<"SUB ARRAYS:--"<<"\n"; //i=start and j=end
    for(int i=0;i<5;i++)
    {
        for(int j=i;j<5;j++)
        {
           for(int k=i;k<=j;k++)
           {
            cout<<arr[k];
           }
           cout<<" ";
        }
        cout<<endl;
    }
    //maximim subarray sum with time complexity =O(n^2)
    int arr2[]={3,-4,5,4,-1,7,-8};
    int maxsum=INT_MIN;
    for(int i=0;i<7;i++)
    {   int currentsum=0;
        for(int j=i;j<7;j++)
        {
           currentsum+=arr2[j];
           maxsum=max(currentsum,maxsum);  
        }
    
    }
    cout<<"Max Sub Array sum is:-- "<<maxsum<<endl;

    //with kadane's aldoritham with time complexity O(n)
    //1
    int arr3[]={-1,-2,3,4,5,-6,7,8,9,10};int currentsum2=0;int maxsum2=INT_MIN;
    for(int i=0;i<10;i++)
    {
         currentsum2+=arr3[i];
         maxsum2=max(maxsum2,currentsum2);
         if(currentsum2<0)
         {
            currentsum2=0;
         }
    }
    cout<<"Max Sub Array sum is:-- "<<maxsum2<<endl;
    //2
    int arr4[]={-1,-2,-3,-4,-5,-6,-7,-8,-9,-10};int currentsum3=0;int maxsum3=INT_MIN;
    for(int i=0;i<10;i++)
    {
         currentsum3+=arr4[i];
         maxsum3=max(maxsum3,currentsum3);
         if(currentsum3<0)
         {
            currentsum3=0;
         }
    }
    cout<<"Max Sub Array sum is:-- "<<maxsum3<<endl;
    return 0;
}