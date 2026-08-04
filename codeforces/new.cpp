#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
using ll=long long;
using ull=unsigned long long;
#define vll(a,n) vector<ll>a(n); for(ll i=0;i<n;i++){cin>>a[i];}
#define ll(n);ll n;cin>>n;
#define all(a) a.begin(),a.end()
#define pb push_back

    bool comp(pair<ll,ll> x, pair<ll,ll> y){
        return x.first+x.second<y.first+y.second;
    }
    bool comp1(pair<ll,ll> x, pair<ll,ll> y){
        return x.first<y.first;
    }
    ll gcd64(ll x,ll y) {
        while(y){
            ll r=x % y;
            x = y;
            y = r;
        }
        return x;
    }
    vector<ll>srt(vector<ll>a){
        sort(all(a));
        return a;
    }

    int main(){
        ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
        ll t;
        cin >> t;
        while (t--) {
         ll nn,mm;
        cin>>nn>>mm;
        vector<vector<ll>> vec(mm+ 1);
        vector<ll> c(mm+1,0);

        for (ll s=0; s<nn; ++s){
            ll k; 
            cin >> k;
            for (ll i = 0; i < k; ++i){
                ll x; 
                cin>>x;
                c[x]++;
                vec[x].push_back(s);
            }
        }

        bool miss = false;
        for (ll v = 1; v<=mm; ++v){
            if (c[v] == 0){ miss = true; break;}
        }
        if (miss){
            cout << "NO\n";
            continue;
        }

        vector<ll> b(nn, 0);
        for (ll v = 1; v <=mm; ++v){
            if (vec[v].size() == 1) b[vec[v][0]] = 1;
        }

        ll forced = 0;
        for (ll i = 0; i <nn; ++i) if (b[i]) ++forced;

        if (nn - forced >= 2) cout<<"YES\n";
        else cout<<"NO\n";
        }
    return 0;   
    }