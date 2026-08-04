#include<bits/stdc++.h>
using namespace std;
int main()
{
    string str1;
    string str2;
    string str3;
    cin>>str1 >>str2 >>str3 ;
    if((str1==str2 && str2==str3) || (str1!=str2 && str2!=str3))
    {
        cout<<"?";
    }
    else{
        set<string>s={str1,str2,str3};
        if(s.find("rock") != s.end() && s.find("paper") != s.end())
        {
            if(str1=="paper") cout<<"F";
            else if(str2=="paper") cout<<"M";
            else if(str3=="paper") cout<<"S";
        }
        else if(s.find("rock") != s.end()&& s.find("scissors") != s.end())
        {
            if(str1=="rock") cout<<"F";
            else if(str2=="rock") cout<<"M";
            else if(str3=="rock") cout<<"S";
        }
        else if(s.find("paper") != s.end()&& s.find("scissors") != s.end())
        {
            if(str1=="scissors") cout<<"F";
            else if(str2== "scissors") cout<<"M";
            else if(str3== "scissors") cout<<"S";
        }
        else{
            cout<<"?";
        }

        
    }
    return 0;
}