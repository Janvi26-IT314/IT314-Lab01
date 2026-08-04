#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin>>s;
    string t;
    cin>>t;
    int position=1;
    for(int i=0,j=0;(i<t.size())&&(j<s.size());i++)
    {
        if(t[i]==s[j])
        {
            position++;
            j++;
        }
    }
    cout<<position;
    return 0;
}