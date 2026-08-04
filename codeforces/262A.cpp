#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int k;
    cin>>k;
    vector<string>num(n);
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
    }
    int ans=0;
    for(int i=0;i<n;i++)
    {
        int count=0;
        string temp=num[i];
        for(int i=0;i<temp.size();i++)
        {
            if(temp[i]=='4' || temp[i]=='7')
            {
                count++;
            }
        }
        if(!(count>k))
        {
            ans++;
        }
    }
    cout<<ans;
    return 0;
}