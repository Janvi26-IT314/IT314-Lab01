#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    if(n<=1){
        cout<<"-1";return 0;
    }
    vector<int>ans(n);
    for(int i=0;i<n;i++)
    {
        if(i%2==0)
        {
        ans[i]=i+2;
        }
        else{
            ans[i]=i;
        }
    }
    for(int i=0;i<n;i++)
    {
        cout<<ans[i]<<" ";
    }
    return 0;
}