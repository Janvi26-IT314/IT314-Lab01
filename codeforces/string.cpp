#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    string ans="I hate ";
    for(int i=2;i<=n;i++)
    {
        
        if(i%2!=0)
        { 
            ans+= "that I hate ";
        }
        else{
            ans+= "that I love ";
        }
    }
    ans+="it";
    cout<<ans<<endl;
    return 0;
}