//leetcode 8
#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s="1337c0d3";
    int n=s.size();string ans=" ";//int t=5;
    for(int i=0;i<n;i++)
        {
            if((s[i]>='1' && s[i]<='9') || (s[i]=='-') )
            { //int t=0;
                ans+=s[i];
                if(s[i+1]>='a' && s[i+1]<='z') {break;}
            }
        }
        //cout<<t;
    cout<<ans;
    return 0;
}