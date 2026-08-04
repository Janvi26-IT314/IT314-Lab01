#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin>>s;
    vector<int>ans;//int t=0;
    for(int i=0;i<s.size();i++)
    {
        if(s[i]=='.')
        {
            ans.push_back(0);//t++;
            
        }
        else if(s[i]=='-')
        {
            if(s[i+1]=='.')
            { 
                ans.push_back(1);//t++;
                i++;
            }
            else if(s[i+1]=='-')
            {
                ans.push_back(2);//t++;
                i++;
            }
        }
        
    }
    for(int i=0;i<ans.size();i++)
    {
        cout<<ans[i];
    }
    return 0;
}