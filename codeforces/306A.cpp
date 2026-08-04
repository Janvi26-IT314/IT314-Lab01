#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,m;
    cin>>n>>m;
    vector<int>ans(m);
    int i=0;
    while(m>0)
    {
        //cout<<"janvi";
        ans[i]=n/m;
       //ans.push_back(n/m);
       n=n-ans[i];
       i++;
       m--;
    }
    for(int j:ans)
    { 
        //cout<<"janvi";
        cout<<j<<" ";
    }
    return 0;
}