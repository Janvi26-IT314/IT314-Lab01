#include<bits/stdc++.h>
using namespace std;
int main()
{
    string str;
    cin>>str;
    int inhand=1;
    int count=1;
    for(int i=1;i<str.size();i++)
    {
        if(str[i]==str[i-1])
        {
            inhand++;
        }
        else{
            count++;
            inhand=1;
        }
        if(inhand>5)
        {
            inhand=1;
            count++;
        }
    }
    cout<<count;
    return 0;
}