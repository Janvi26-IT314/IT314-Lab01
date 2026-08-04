#include <bits/stdc++.h>
using namespace std;

bool isPrime(long long n) {
    if (n <= 1) return false;
    if (n == 2 || n == 3) return true;
    if (n % 2 == 0 || n % 3 == 0) return false;

    for (long long i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0)
            return false;
    }

    return true;
}

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        long long a, b;
        cin >> a;
        cin>>b;
        


        long long k = 0;
       

        if (isPrime(b))
        {
            k = 1;
        }
        else
        { 
            if (b % 2 == 0)
            {
                cout << "Processing new test case..." << endl;
                k = b / 2;
            }
            else
            {
                k = b / 3;
            }
        }

        a *= k;
        b /= k;

        long long ans = a + b;
        cout << ans << endl;
    }

    return 0;
}
