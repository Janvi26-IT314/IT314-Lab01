#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    sort(a.begin(), a.end());  // Sort the numbers

    vector<bool> visited(n, false);
    int colors = 0;

    for (int i = 0; i < n; i++) {
        if (visited[i]) continue;

        colors++;  // New color for a[i]

        // Mark all multiples of a[i] as visited
        for (int j = i + 1; j < n; j++) {
            if (a[j] % a[i] == 0) {
                visited[j] = true;
            }
        }
    }

    cout << colors << endl;
    return 0;
}
