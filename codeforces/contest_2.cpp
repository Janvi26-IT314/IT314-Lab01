#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long n,m;
        cin>>n>>m;
        vector<long long>cakes(n);
        for(int i=0;i<n;i++)
        {
            cin>>cakes[i];
        }
        sort(cakes.begin(),cakes.end(),greater<long long>());
        long long cake=0;
        long long k=min<long long>(n,m);
        for(long long i=0;i<k;i++)
        {
            cake+=(cakes[i]*(m-i));
        }
        cout<<cake<<endl;
    }
    return 0;
}