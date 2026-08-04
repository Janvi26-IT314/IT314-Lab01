#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int a,b;
        cin>>a>>b;
        int start=a;
        int ans=INT_MAX;
        while(start<=b)
        {
            int temp=(start-a)+(b-start);
            ans=min(temp,ans);
            start++;
        }
        cout<<ans<<endl;

    }
    return 0;
}