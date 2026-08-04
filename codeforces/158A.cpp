#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,k;
    cin>>n>>k;
    vector<int>score(n);
    for(int i=0;i<n;i++)
    {
        cin>>score[i];
    }
    int count=0;
    for(int i=0;i<n;i++)
    {
        if(score[i]==0){count++;}
    }
    if(count!=n)
    {
    int ans=0;
    int d=score[k-1];
    for(int i=0;i<n;i++)
    {
        if(score[i]>=d)
        {
            ans++;
        }
    }
    cout<<ans;
    }
    else{
        cout<<"0";
    }
    return 0;
}