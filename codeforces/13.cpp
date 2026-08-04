#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long t;
    cin>>t;
    while(t--)
    {
        long long n;
        cin>>n;
        vector<long long>field(n);
        for(int i=0;i<n;i++)
        {
            cin>>field[i];
        }
        long long total_odd=0;
        long long total=0;
        for(int i=0;i<n;i++)
        {
            if(field[i]%2!=0)
            {
                total_odd++;
            }
            total+=field[i];
        }
        if(total_odd==0)
        {
            cout<<"0"<<endl;
        }
        else{
        if(total_odd%2!=0)
        {
            cout<<total<<endl;
        }
        else{
            long long ans=total;
            long long mini_odd=INT_MAX;
            for(int i=n-1;i>=0;i--)
            { 
                 if(field[i]%2!=0)
                 {
                    mini_odd=min(mini_odd,field[i]);
                 }
            }
            ans-=mini_odd;
            cout<<ans<<endl;
        }
    }

    }
    return 0;
}