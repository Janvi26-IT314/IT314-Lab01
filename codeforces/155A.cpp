#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<int>score(n);
    for(int i=0;i<n;i++)
    {
        cin>>score[i];
    }
    int ans=0;
    int mini=score[0];
    int maxi=score[0];
    for(int i=1;i<n;i++)
    {
        if(score[i]<mini)
        {
            ans++;
            mini=score[i];
        }
        else if(score[i]>maxi)
        {
            ans++;
            maxi=score[i];
        }
        
    }
    
    cout<<ans;
    return 0;
}