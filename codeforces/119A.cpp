#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b,n;
    cin>>a>>b>>n;
    //edge cases
    if(a==1 && b==1)
    {
        if(n%2==0) 
        {
            cout<<"1";
        }else{cout<<"0";}
    }
    else{
    while(1)
    {
        int t=__gcd(a,n);
        if(t>n)
        {   
            cout<<"1";
            break;
        }
        n-=t;
        int m=__gcd(b,n);
        if(m>n)
        {
            cout<<"0";
            break;
        }
        n-=m;
    }
    }
    return 0;
}
// __gcd() is the function from #include<algorithm> to find the gcd of 2 numbers