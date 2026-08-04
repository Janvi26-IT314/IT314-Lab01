#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;cin>>n;
    int x;cin>>x;
    vector<int>nums(n);
    for(int i=0;i<n;i++)
    {
        cin>>nums[i];
    }
    int ans=0;
    int sum=0;
    for(int i=0;i<n;i++)
    {
        sum+=nums[i];   
    }
    if(sum==0) {cout<<ans;return 0;}
    sort(nums.begin(),nums.end());
    for(int i=0;i<n;i++)
    {
        if(i==n-1)
        {
            ans++;
        }
        else{
        int t=nums[i];
        if(nums[i+1]!=-t)
        {
            ans++;
        
        }else{i++;}
        }
    }
    cout<<ans;
    return 0;
}
