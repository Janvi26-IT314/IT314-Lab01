
#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long t;
    cin>>t;
    while(t--)
    {
        long long a,b;
        cin>>a>>b;
        long long ans_hours=0;
        long long noshine=0;
        while(a>0)
        {
            ans_hours++;
            noshine++;
            a--;
            if(noshine==b)
            {
                ans_hours++;
                noshine=0;
            }
        }
        cout<<ans_hours<<endl;
    }
    return 0;
}

