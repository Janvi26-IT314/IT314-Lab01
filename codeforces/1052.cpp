/*
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
       int n;
       cin>>n;
       int arr[n];
       for(int i=0;i<n;i++)
       {
        cin>>arr[i];
       }
       unordered_map<int,int>m;
       for(int i=0;i<n;i++)
       {
            m[arr[i]]++;
       }
       int least_freq=m[1];
       int result=1*least_freq;
        int j=2;
       for(int i=2;i<=arr[n];i++)
       {
            least_freq=min(least_freq,m[i]);
            result=max(result,least_freq*j);
            j++;
       }
       cout<<result<<endl;
    }
    return 0;
}*/
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        int arr[n];
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }

        unordered_map<int,int> m;
        for (int i = 0; i < n; i++)
        {
            m[arr[i]]++;
        }
        vector<int> freqs;
        for (auto &p : m) freqs.push_back(p.second);

        int maxFreq = *max_element(freqs.begin(), freqs.end());
        int result = 0;
        
        for (int k = 1; k <= maxFreq; k++) {
            int cnt = 0;
            for (int f : freqs) {
                if (f >= k) cnt++;
            }
            result = max(result, k * cnt);
        }

        cout << result << endl;
    }
    return 0;
}
