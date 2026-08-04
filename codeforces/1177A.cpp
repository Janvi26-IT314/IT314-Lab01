#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long a,b,k;
        cin>>a>>b>>k;
        int t=k/2;
        int ans=0;
        ans=t*a;
        ans-=t*b;
        if(k%2!=0)
        {
            ans+=a;
        }
        cout<<ans<<endl;
        
    }
    return 0;
}