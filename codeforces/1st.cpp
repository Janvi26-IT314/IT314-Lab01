/*
#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long t;
    cin>>t;
    while(t--)
    {
        long long n;
        cin>>n;
        long long m;cin>>m;
        long long h;cin>>h;
        vector<long long>jan(n),jan_copy(n);
        for(long long i=0;i<n;i++)
        {
            cin>>jan[i];
        }
        vector<long long>jan_copy=jan;
        vector<pair<long long,long long>>jan2(m);
        for(long long i=0;i<m;i++)
        {
            cin>>jan2[i].first;
            cin>>jan2[i].second;
        }
        for(long long i=0;i<m;i++)
        {
            jan[jan2[i].first-1]+=jan2[i].second;
            if(jan[jan2[i].first-1]>h)
            {
                 jan=jan_copy;
            }
        }
        for(long long i=0;i<n;i++)
        {
            cout<<jan[i]<<" ";
        }
        cout<<endl;

    }
    return 0;
}

#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long t;
    cin>>t;
    while(t--)
    {
        long long n;
        cin>>n;
        long long m;cin>>m;
        long long h;cin>>h;
        vector<long long>jan_og(n),jan(n);
        for(long long i=0;i<n;i++)
        {
            cin>>jan_og[i];
            jan[i]=jan_og[i];
        }
        for(long long i=0;i<m;i++)
        {
            long long pos,add;
            cin>>pos;
            cin>>add;
            jan[pos-1]+=add;
            if(jan[pos-1]>h)
            {
                jan=jan_og;
            }
        }
        for(long long i=0;i<n;i++)
        {
            cout<<jan[i]<<" ";
        }
        cout<<endl;

    }
    return 0;
}*/
#include <bits/stdc++.h>
using namespace std;

int main() {

    long long t;
    cin >> t;

    while (t--) {
        long long n, m;
        long long h;
        cin >> n >> m >> h;
        vector<long long>jan_og(n),jan(n);
        vector<int>last(n, -1);
        for (int i = 0; i < n; i++) {
            cin>>jan_og[i];
            jan[i]=jan_og[i];
        }
        int reset_time = -1;  
        for (long long time = 0; time < m; time++) {
            long long pos;
            long long add;
            cin >> pos >> add;
            pos--;
            long long current;
            if (last[pos] < reset_time) {
                current=jan_og[pos];
            } else {
                current=jan[pos];
            }

            current += add;
            if (current > h) {
                reset_time = time;
            } else {
                jan[pos] = current;
                last[pos] = time;
            }
        }
        for (int i = 0; i < n; i++) {
            if (last[i] < reset_time)
                cout<<jan_og[i] << " ";
            else
                cout<<jan[i] << " ";
        }
        cout << "\n";
    }

    return 0;
}
