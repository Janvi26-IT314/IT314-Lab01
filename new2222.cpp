#include <bits/stdc++.h>
using namespace std;

#define janfastio ios::sync_with_stdio(false); cin.tie(NULL);
#define ll long long

int main()
{
    janfastio

    ll t;
    cin >> t;
    while (t--)
    {
        ll jann, janm, jana, janb;
        cin >> jann >> janm >> jana >> janb;

        ll janga = __gcd(jann, jana);
        ll jangb = __gcd(janm, janb);

        if (janga == jangb)
            cout << "YES\n";
        else
            cout << "NO\n";
    }

    return 0;
}