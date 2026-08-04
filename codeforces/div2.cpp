/*
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
    int n,c;
    cin>>n>>c;
    vector<int>bags(n);
    for(int i=0;i<n;i++)
    {
        cin>>bags[i];
    }
    int coins=0;int count=0;
    for(int i=0;i<n;i++)
    {
        if(bags[i]>c)
        {
           count++;
        }
    }
    if(count==n)
    {
        coins=n;
    }
    else{
    for(int i=0;i<n;i++)
    {
        if(bags[i]>c)
        {
            coins++;
        }
        if(i!=(n-1))
        {
            for(int j=i+1;j<n;j++)
            {
                bags[j]*=2;
            }
        }
    }
    
    }
    cout<<coins<<endl;
    }
    return 0;
}
    */
   #include <bits/stdc++.h>
using namespace std;

int gcd(int a, int b) {
    while(b) {
        a %= b;
        swap(a, b);
    }
    return a;
}

int main() {
    int n; 
    cin >> n;
    vector<int> a(n);
    for(int &x : a) cin >> x;

    int x;
    cin >> x;

    int coins = 0;
    vector<bool> destroyed(n, false);

    while(true) {
        bool destroyed_any = false;
        for(int i = 0; i < n; ++i) {
            if (!destroyed[i] && a[i] <= x) {
                x = gcd(x, a[i]);
                destroyed[i] = true;
                destroyed_any = true;
            }
        }

        if (destroyed_any) continue;

        int max_index = -1;
        for (int i = 0; i < n; ++i) {
            if (!destroyed[i]) {
                if (max_index == -1 || a[i] > a[max_index])
                    max_index = i;
            }
        }

        if (max_index == -1) break; 

        coins++;
        destroyed[max_index] = true;

    }

    cout << "Minimum coins: " << coins << endl;
    return 0;
}