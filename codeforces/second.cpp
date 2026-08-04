/*
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;

        vector<int> freq(m + 1, 0);
        for (int i = 0; i < n; i++) {
            int l;
            cin >> l;
            for (int j = 0; j < l; j++) {
                int x; cin >> x;
                freq[x]++;
            }
        }

        bool missing = false;
        bool allUnique = true;

        for (int x = 1; x <= m; x++) {
            if (freq[x] == 0) {
                missing = true;
                break;
            }
            if (freq[x] > 1) allUnique = false;
        }

        if (missing || allUnique) cout << "NO\n";
        else cout << "YES\n";
    }
    return 0;
}
*/
#include <bits/stdc++.h>
using namespace std;

int main() {
    
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        int n, m;
        cin >> n >> m;
        vector<int> freq(m+1, 0);
        for (int i = 0; i < n; ++i) {
            int li; cin >> li;
            for (int j = 0; j < li; ++j) {
                int x; cin >> x;
                ++freq[x];
            }
        }
        bool possible = true;
        int cnt2 = 0;
        bool any3 = false;
        for (int x = 1; x <= m; ++x) {
            if (freq[x] == 0) { possible = false; break; }
            if (freq[x] >= 3) any3 = true;
            if (freq[x] >= 2) cnt2++;
        }
        if (!possible) {
            cout << "NO\n";
        }
        else if (any3 || cnt2 >= 2) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}
