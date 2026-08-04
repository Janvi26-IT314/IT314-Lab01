#include<bits/stdc++.h>
using namespace std;
int main()
{
    bool ans=1;
    string str1,str2,str3;
    cin>>str1>>str2>>str3;
    if(str3.size()!=(str1.size()+str2.size()))
    {
        ans=0;
    }
    else{
    unordered_map<char,int>m1;
    for(int i=0;i<str1.size();i++)
    {
        m1[str1[i]]++;
    }
    for(int i=0;i<str2.size();i++)
    {
        m1[str2[i]]++;
    }
    unordered_map<char,int>m2;
    for(int i=0;i<str3.size();i++)
    {
        m2[str3[i]]++;
    }
    for(int i=0;i<str3.size();i++)
    {
        if(m2[str3[i]]!=m1[str3[i]])
        {
           ans=0;
        }

    }
    }
    if(ans)
    {
        cout<<"YES";
    }else{cout<<"NO";}
    return 0;
}
