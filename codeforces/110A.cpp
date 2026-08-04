#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long n;
    cin>>n;
    long long count=0;
    while(n!=0)
    {
        long long t=n%10;
        if(t==4 || t==7){count++;}
        n/=10;
    }
    if(count==4 || count==7)
    {
        cout<<"YES";
    }else{
        cout<<"NO";
    }
    return 0;
}