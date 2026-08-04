#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int arr[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            cin>>arr[i][j];
        }
    }
    if(n==1)
    {
        cout<<"0";
    }
    else{
        int ans=0;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                int rs=0,cs=0;
                for(int k=0;k<n;k++)
                {
                    cs+=arr[k][j];
                }
                for(int l=0;l<n;l++)
                {
                    rs+=arr[i][l];
                }
                if(cs>rs)
                {
                    ans++;
                }
               
            }
        }
        cout<<ans;
        
    }
    return 0;
}