#include<bits/stdc++.h>
#include<vector>
#include<algorithm>
#include<iostream>
using namespace std;
int main()
{
    int n,k;
    cin>>n>>k;
    vector<int>orange(k);
    for(int i=0;i<k;i++)
    {
        cin>>orange[i];
    }
    int total=n*k;
    int ans[k][n];
    for(int i=0;i<k;i++)
    {
        ans[i][0]=orange[i];
    }
    int give=1;
    for(int i=0;i<k;i++)
    {
        for(int j=1;j<n;j++)
        {
            if(find(orange.begin(),orange.end(),give) == orange.end())
            {
                ans[i][j]=give;give++;
            }
            else{
                ans[i][j]=give+1;give+=2;
            }
            
        }
    }
    for(int i=0;i<k;i++)
    {
        for(int j=0;j<n;j++)
        {
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}