/*
#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main()
{
   ll t;
   cin>>t;
      while(t--)
    {
        ll n,k;
        cin>>n;
        cin>>k;
        string str;
        cin>>str;
        ll ans=0;
        int i=0;
        while(i<n)
        {
            if(str[i]=='0')
            {
                ans++;
            }
            else if(str[i]=='1')
            {
                i=i+k;
            }
            i++;
        }
        cout<<ans<<endl;
    }
}
  */
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    

   // ll t;
   // cin>>t;
   // while (t--) {
        ll n, k;
        cin >> n >> k;
        string s; 
        cin >> s;
        ll rem = 0; 
        ll ans = 0;
        for (ll i = 0; i < n; ++i) {
            if (s[i] == '1') {
                rem = k;     
            } else {
                if (rem > 0) rem--; 
                else ans++;         
            }
        }
        cout << ans << '\n';
    //}
}
