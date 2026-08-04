#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    
    //ll t;
    //cin>>t;
    //while(t--) 
    //{
        ll n; 
        cin >> n;
        vector<ll>a(n);
        vector<ll>b(n);
        for(ll i=0;i<n;i++)
        {
          cin>>a[i];
        }
        for(ll i=0;i<n;i++) 
        {
          cin>>b[i];
        }
        ll low=0,high=0; 
        for(ll i=0;i<n;i++)
        {
            ll new_low= min(low-a[i],b[i]-high);
            ll new_high= max(high-a[i],b[i]-low);
            low=new_low;
            high=new_high;
        }
        cout<<high<<endl;
    //}
    return 0;
}
