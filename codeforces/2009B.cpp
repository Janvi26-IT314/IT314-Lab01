#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;cin>>t;
    while(t--)
    {
    int n;
    cin>>n;
    char arr[n][4];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i][0];
        cin>>arr[i][1];
        cin>>arr[i][2];
        cin>>arr[i][3];
    }
    for(int i=n-1;i>=0;i--)
    {
        if(arr[i][0]=='#')
        {
            cout<<0+1<<" ";
        }
        else if(arr[i][1]=='#')
        {
            cout<<1+1<<" ";
        }
        else if(arr[i][2]=='#')
        {
            cout<<2+1<<" ";
        }
        else if(arr[i][3]=='#')
        {
            cout<<3+1<<" ";
        }
        
    }
    }
    return 0;
}