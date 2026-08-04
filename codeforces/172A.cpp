#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<string>mn(n);
    for(int i=0;i<n;i++)
    {
        cin>>mn[i];
    }
    int ans=0;
    for(int i=0;i<mn[0].size();i++)
    {
        for(int j=0;j<mn.size()-1;j++)
        {
            if(mn[j][i]!=mn[j+1][i])
            {
                ans++;
                break;
            }
        }
    }
    cout<<ans;
    return 0;
}