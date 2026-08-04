#include<iostream>
#include<climits>
using namespace std;
int arrsum(int arr[],int n)
{ 
   int sum=0;
   for(int i=0;i<n;i++)
   {sum+=arr[i];}
   return sum;
}
int arrpro(int arr[],int n)
{
   int pro=0;
   for(int i=0;i<n;i++)
   {pro*=arr[i];}
   return pro;
}
int main()
{   
    int n;cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
//find largest and smallest number in array with their index position   
    //INT_MAX= + infinite    INT_MIN and INT_MAX are in climits header file
    //INT_MIN= - infinite
    int smallest= INT_MAX;int inds;
    int largest= INT_MIN;  int indl;
    for(int i=0;i<n;i++)
    {
        if(arr[i]<smallest)
        {
           smallest =arr[i];
           inds=i;
        }
        if(arr[i]>largest)
        {
            largest=arr[i];
            indl=i;
        }
    }
    cout<<"Largest number in Array:--"<<largest<<" at "<<indl<<endl;
    cout<<"Smallest number in Array:--"<<smallest<<" at "<<inds<<endl;
//sorting with bubble short
    int m;cin>>m;
    int arr2[m];
    for(int i=0;i<m;i++)
    {
        cin>>arr2[i];
    }
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<m;j++)
        {
            if(i!=j)
            {
                if(arr2[j]>arr2[j+1])
                {
                    int t=arr2[j];arr2[j]=arr2[j+1];arr2[j+1]=t;
                }
            }
        }
    }
    for(int i=0;i<m;i++)
    {
        cout<<arr2[i]<<"\t";
    }
    cout<<"\n";
//min and max function of c++
    int n1=10,n2=15;
    cout<<min(n1,n2)<<endl;
    cout<<max(n1,n2)<<endl;  
//reversing array with 2 pointer approach
    /*
    old method:---
    int n;cin>>n;int arr[n];
    for(int i=0;i<n;i++){cin>>arr[i];}

    for(int i=0,j=n;i<n/2,j>=n/2;i++,j--)
    {
        int t=arr[i];
        arr[i]=arr[j];
        arr[j]=t;
    }
    */ 
     
     int k;
     cout<<"Enter The Size of Array:--";
     cin>>k;
     int arr4[k];
     for(int i=0;i<k;i++)
     {
        cin>>arr4[i];
     }
     int start=0,end=k-1;
     while(start<end)                         //or
     {                                        //for(int i=0,j=k-1;i<k/2,j>=k/2;i++,j--)
        swap(arr4[start],arr4[end]);          //{
        start++;                             //       swap(arr4[i],arr4[j]);
        end--;                               // }
     }                                       //*/
     for(int i=0;i<k;i++)
     {
        cout<<arr4[i]<<" ";
     }
//sum and product
    int arr5[]={10,56,47,85,11};
    int sum=arrsum(arr5,5);
    int product=arrpro(arr5,5);
    cout<<"The summation is:--"<<sum<<"\n";
    cout<<"The Product is :---"<<product<<"\n";
//swapping largest and smallest
    int arr6[]={10,50,48,96,47,78};
    int l2=INT_MIN;int s=INT_MAX;int li,si;
    for(int i=0;i<sizeof(arr6)/sizeof(int);i++)     //sizeof(arr6)=6*4
    {
        if(arr6[i]>l2)
        {l2=arr6[i];li=i;}
        if(arr6[i]<s)
        {s=arr6[i];si=i;}
    }
    cout<<"Largest number in Array:--"<<l2<<" at "<<li<<endl;
    cout<<"Smallest number in Array:--"<<s<<" at "<<si<<endl;
    swap(arr6[li],arr6[si]);
    for(int i=0;i<6;i++)
    {
        cout<<arr6[i]<<" ";
    }  
//print unique number
    int arr7[]={45,40,12,45,96,40};
    cout<<"Unique Numbers:--";
    for(int i=0;i<6;i++)
    {   
        int iteration=0; // int freq[i]=0 aetle freqency array bani jase
        for(int j=0;j<6;j++)
        {
            if(i!=j)   // deleted line in freq program
            {
                if(arr7[i]==arr7[j]){iteration++;} // freq[i]++;
            }
            
        }
        if(iteration==0) // if(freq[i]==0)
        {cout<<arr7[i]<<" ";}
    }        
//intersection of 2 arrays
     int arr8[]={10,20,30,40,50,60};   
      // int arr8[]={1,2,3,4,5};
     int arr9[]={30,70,100,110,10};     
     // int arr8[]={6,7,3,1};
     cout<<"The Intersection Of 2 Arrays Are:-- ";
     for(int i=0;i<6;i++)
     {
        for(int j=0;j<5;j++)
        {
            if(arr8[i]==arr9[j])
            {cout<<arr8[i]<<" ";}
        }
        /* 2 arrays merge
        for(i=0;i<n)
        {
            for(j=0;j<n)
            {
                if(i!=j)
                {
                   if(arr[i]<arr[j]){cout<<arr[i]<<" "<<arr[j]}
                   else if(arr[i]>arr[j]){cout<<arr[j]<<" "<<arr[i]}
                   else{arr[i]}
                }
            }
        }
        */
     }
//Linear Search Algoridham
    int l;cin>>l;
    int arr3[l];
    for(int i=0;i<l;i++)
    {
        cin>>arr3[i];
    }  
    int target;cout<<"Enter Target:-- ";cin>>target;
    for(int i=0;i<l;i++)
    {
        if(target==arr3[i])
        {
            cout<<"YES at Index "<<i<<endl;
            return 0;
        }
    }
    cout<<"FALSE"; 
    return -1;

}