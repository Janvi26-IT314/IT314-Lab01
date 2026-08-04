#include<bits/stdc++.h>
using namespace std;
int main()
{
    string str1,str2;
    cin>>str1>>str2;
    int a1=0,a2=0;
    for(int i=0;i<str1.size();i++)
    {
        str1[i]=tolower(str1[i]);
        str2[i]=tolower(str2[i]);
        
        if(str1[i]!=str2[i])
        {  int t1=str1[i];
           int t2=str2[i];
           a1+=t1;
           a2+=t2;
            
        }
    }
    int ans=0;
    if(a1<a2)
    {
        ans=-1;
    }
    else if(a1>a2){
        ans=1;
    }
    cout<<ans;
    return 0;
    
}