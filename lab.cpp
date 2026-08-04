//can't run 5
/*
#include<bits/stdc++.h>
using namespace std;
void change(vector<int>num,int li,int ri,int summand)
{
        
        for(int i=li-1;i<=ri-1;li++)
        {
            num[i]+=summand;
        }
}
int main()
{
    int n,m;
    cin>>n>>m;
    cin.ignore();
    vector<int>num(n);   //num[n]={0,0,0,0,0,0,0,0,,,,,};
    
    for(int i=0;i<m;i++)
    {
    int li,ri,summand;
    cin>>li>>ri>>summand;
    change(num,li,ri,summand);
    }
    int ans=0;
    for(int i=1;i<n;i++)
    {
       ans=max(ans,num[i]);
    }
    cout<<ans<<endl;
    return 0;
}

// 2
#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    long noarr;
    cin>>noarr;
    long noquiry;
    cin>>noquiry;
    vector<vector<int>>arr(noarr);
    for(int i=0;i<noarr;i++)
    {
        int n;cin>>n;
        arr[i].resize(n);
        for(int j=0;j<n;j++)
        {
            cin>>arr[i][j];
        }
    }
  
    vector<int>ans(noquiry);
    for(int i=0;i<noquiry;i++)
    {
        int n1,n2;
        cin>>n1>>n2;
        ans[i]=arr[n1][n2];
    }
    for(int i:ans)
    {
        cout<<i<<endl;
    }
    return 0;
}
*/
#include<bits/stdc++.h>
using namespace std;
int max_sum(int a[],int n, int q){
    int maxsum=INT_MIN;
     int q1,q2,add;
    for(int i=0;i<q;i++){
    cin>>q1>>q2>>add;
    for(int j=q1-1;j<=q2-1;j++){
        a[j] += add;
    }
    }
    
    for(int i=0;i<n;i++){
         maxsum=max(maxsum,a[i]);
    }
    return maxsum;
}

int main()
{
    int n,q;
    cin>>n>>q;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int ans=max_sum(arr,n,q);
    cout<<ans;
}