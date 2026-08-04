#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;
long long fact(long long num)
{
    long long ans2=1;
    while(num--)
    {
        ans2*=num;
    }
    return ans2;
}

long long solve(long long start,vector<long long>&j1,vector<long long>&j2,long long ind)
{
    if(j2[ind]==j1[start])
    {
        return solve(start+1,j1,j2,ind)+fact(j1.size()-(ind+2));
    }
    else{
        return solve(start+1,j1,j2,ind)+fact(j1.size()-(ind+1));
    }
}

int main() {
    long long t;
    cin>>t;
    while(t--)
    {
        long long n;
        cin>>n;
        vector<long long>jan(n);
        for(auto &x:jan)
        {
            cin>>x;
        }
        vector<long long>jan_copy=jan;
        sort(jan_copy.begin(),jan_copy.end());
        if(jan_copy==jan)
        {
            cout<<1<<endl;
        }
        else{
            long long ind=0;
            long long ans=solve(0,jan_copy,jan,ind);
            /*
            long long size=jan.size();
            long long ans=0;
            long long i=0,j=0;
            while(i<size && j<size)
            {
                if(jan[j]==jan_copy[i])
                {
                    if(j==size-1)
                    {
                        ans+=1;
                        break;
                    }
                    else
                    {
                    j++;
                    i=0;
                    }
                }
                else{
                    ans+=fact(size-(j+1));
                    i++;
                }
                cout<<ans<<endl;
            }*/
           cout<<ans<<endl;
        }
    }
    return 0;
}
