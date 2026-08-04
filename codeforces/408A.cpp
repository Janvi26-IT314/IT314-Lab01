#include<cmath>
#include<algorithm>
#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int main()
{
    int n;//total cashier
    cin>>n;
    int ans=INT_MAX;
    vector<int>customerpercashier(n);
    for(int i=0;i<n;i++)
    {
        cin>>customerpercashier[i];
    }
    for(int i=0;i<n;i++)
    {     
        int totaltime=0;   
        for(int k=0;k<customerpercashier[i];k++)
        {
            int item;cin>>item;
            totaltime+=(item*5);
        }
        totaltime+=(customerpercashier[i]*15);
        ans=min(ans,totaltime);
    }
    cout<<ans<<endl;
    return 0;
}