#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long b,p,f;
        cin>>b>>p>>f;
        long long b1,b2;
        cin>>b1>>b2;
        long long ans=0;
        if(b1<=b2)
        {
            long long buns1=0;
            long long buns2=0;
            buns1=b/2;
            buns2=b-buns1;
            ans=min(buns1/2,p)*b1;
            ans+=min(buns2/2,f)*b2;
        }
        else{
            long long buns1=0;
            long long buns2=0;
            buns2=b/2;
            buns1=b-buns1;
            ans=min(buns1/2,p)*b1;
            ans+=min(buns2/2,f)*b2;
        }
        cout<<ans<<endl;
    }
    return 0;
}