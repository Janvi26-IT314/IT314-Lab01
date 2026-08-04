/*
#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long t;cin>>t;
    while(t--)
    {
        long long n;cin>>n;
        vector<long long>p(n);
        long long maxi=LLONG_MIN;
        for(long long i=0;i<n;i++)
        {
            cin>>p[i];
            maxi=max(maxi,p[i]);
        }
        bool isno=0;
        while(maxi!=0)
        {
        for(long long i=0;i<n;i++)
        {
            if(p[i]==maxi)
            {
                p[i]=p[i]-1;
                if(p[i-1]==p[i] || p[i+1]==p[i])
               {
                maxi--;
               }
               else
               {
                cout<<"NO"<<endl;
                isno=1;
                break;
               }
            
            }
        }
        if(isno)
        {
            break;
        }
        }
        if(!isno)
        {
            cout<<"YES"<<endl;
        }

    }
    return 0;
}*/
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> p(n);
        for (int i = 0; i < n; i++) cin >> p[i];

        // Find position of '1'
        int pos = -1;
        for (int i = 0; i < n; i++) {
            if (p[i] == 1) {
                pos = i;
                break;
            }
        }

        bool ok = true;
        for (int i = 1; i < n; i++) {
            int curr = p[(pos + i) % n];
            int expected = i + 1;
            if (curr != expected) {
                ok = false;
                break;
            }
        }

        if (ok)
            cout << "YES\n";
        else
            cout << "NO\n";
    }
    return 0;
}
