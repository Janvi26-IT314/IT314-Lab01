#include<bits/stdc++.h>
using namespace std;
int main()
{
    int size,query;
    cin>>size>>query;
    int arr[size];
    for(int i=0;i<size;i++)
    {
        cin>>arr[i];
    }
    int arr2[query][2];
    for(int i=0;i<query;i++)
    {
        cin>>arr2[i][0];
        cin>>arr2[i][1];
        
    }
    for(int i=0;i<query;i++)
    {
        if(arr2[i][0]==arr2[i][1]-1)
        {
            cout<<"0"<<endl;
        }
        else{
            int start=arr2[i][0]-1;
            int end=arr2[i][1]-1;
            int ans=0;
            while(start!=end+1)
            {
                ans+=arr[start];
                start++;
            }
            if(ans==0)
            {
                cout<<"1"<<endl;
            }
            else
            {
                 int start1=arr2[i][0]-2;
                 int end1=arr2[i][1]-1;
            int ans1=0;
            while(start1!=end1+1)
            {
                ans1+=arr[start1];
                start1++;
            }
            if(ans1==0)
            {
                cout<<"1"<<endl;
            }
            else
            {
              int start2=arr2[i][0]-1;
                 int end2=arr2[i][1]-2;
            int ans2=0;
            while(start2!=end2+1)
            {
                ans2+=arr[start2];
                start2++;
            }
            if(ans2==0)
            {
                cout<<"1"<<endl;
            }
            else{
                cout<<"0"<<endl;
            }
            }

            }
        }
    }
    return 0;
}