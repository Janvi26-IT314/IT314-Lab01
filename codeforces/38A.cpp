#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<int>d(n-1);
    for(int i=0;i<d.size();i++)
    {
        cin>>d[i];
    }
    //sort(d.begin(),d.end());
    int a,b;
    cin>>a>>b;
    int ans=0;
    //int need=b-a;
    for(int i=a;i<b;i++)
    {
        ans+=d[i];
    }
    cout<<ans<<endl;
    /*
    #include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> d(n);
    for(int i = 1; i < n; i++) {
        cin >> d[i];
    }

    int a, b;
    cin >> a >> b;

    int total = 0;
    for(int i = a; i < b; i++) {
        total += d[i];
    }

    cout << total << "\n";
    return 0;
}

    */
    return 0;
}