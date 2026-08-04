#include<bits/stdc++.h>
using namespace std;
int main()
{
    int num,hd;
    cin>>num>>hd;
    int height[num];
    for(int i=0;i<num;i++)
    {
        cin>>height[i];
    }
    int ans=0;
    for(int i=0;i<num;i++)
    {
        for(int j=i+1;j<num;j++)
        {   
            int t=abs(height[i]-height[j]);
            if(t <= hd)
            {
                ans++;
            }
        }
    }
    cout<<ans*2<<endl;
    return 0;
}