#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long t;
    cin>>t;
    while(t--)
    {
        long long n,m;
        cin>>n>>m;
        vector<int>cake(n);
        for(int i=0;i<n;i++)
        {
            cin>>cake[i];
        }
        if(n==1)
        {
            cout<<cake[0]*m<<endl;
        }
        else{
            long long sum=0;
            for(int i=0;i<n;i++)
            {
                sum+=cake[i];
            }
            long long ans=sum*m;
            ans=ans-cake[0];
            ans=ans-cake[n];
            cout<<ans<<endl;
        }
    }
    return 0;
}