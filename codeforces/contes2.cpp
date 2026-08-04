#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long t;
    cin>>t;
    while(t--)
    {
        long long a,b;
        cin>>a>>b;
        long long ans=0;
        if(a==b)
        {
            ans=0;
        }
        else if(a==1)
        {
            ans=1;
        }
        else if(a%b==0 || b%a==0)
        {
            ans=1;
        }
        else{
            ans=2;
        }
            cout<<ans<<endl;
        }
    
    return 0;
}