#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        ll n, m, k;
        cin >> n >> m >> k;

        ll L = k - 1;     // max bases to the left
        ll R = n - k;     // max bases to the right

        auto can = [&](ll X) {
            ll need = X - 1; // a + b

            // a ranges so that b = need - a is valid
            ll amin = max(0LL, need - R);
            ll amax = min(L, need);

            if (amin > amax) return false;

            // Check only boundary values
            for (ll a : {amin, amax}) {
                ll b = need - a;
                if (a + b + min(a, b) <= m)
                    return true;
            }
            return false;
        };

        ll lo = 1, hi = min(n, m + 1), ans = 1;
        while (lo <= hi) {
            ll mid = (lo + hi) / 2;
            if (can(mid)) {
                ans = mid;
                lo = mid + 1;
            } else {
                hi = mid - 1;
            }
        }

        cout << ans << '\n';
    }
    return 0;
}
