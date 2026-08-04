#include<bits/stdc++.h>
using namespace std;
int main()
{
    string str;
    cin>>str;
    if(str.size()<7)
    {
        cout<<"NO";
    }
    else{
        int count=0;
        for(int i=0;i<str.size();i++)
        {
            if(str[i]==str[i+1])
            {
                count++;
                if(count>=7)
                {
                    cout<<"YES";
                    return 0;
                }
            }
        }
        cout<<"NO";
    }
    
    return 0;
}