#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;cin>>t;
    while(t--)
    {
        int num;
        cin>>num;
        if(num>=0 && num<=9)
        {
            cout<<num<<endl;
        }
        else{
            int ans=INT_MAX;
            int temp=num;
            while(temp)
            {
                int t=temp%10;
                ans=min(ans,t);
                temp/=10;
            }
            cout<<ans<<endl;
            
        }
    }
    return 0;
}