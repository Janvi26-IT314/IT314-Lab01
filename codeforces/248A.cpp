#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int arr[n][2];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<2;j++)
        {cin>>arr[i][j];}
    }
    //for left cupboard
    int time=0;
    int zerol=0;
    int onel=0;
    for(int i=0;i<n;i++)
    {
        
        if(arr[i][0]==0){zerol++;}
        else if(arr[i][0]==1){onel++;}
        
    }
    time=min(zerol,onel);
    //for right cupboard
    int zeror=0;
    int oner=0;
    for(int i=0;i<n;i++)
    {
        
        if(arr[i][1]==0){zeror++;}
        else if(arr[i][1]==1){oner++;}
        
    }
    time+=min(zeror,oner);
    cout<<time;
    return 0;
}