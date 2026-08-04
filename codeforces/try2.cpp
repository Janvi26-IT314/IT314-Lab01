#include<bits/stdc++.h>
using namespace std;
int main()
{
    int num1,num2;
    cin>>num1>>num2;
    int ans=num1+num2;
    string str1=to_string(num1);
    string str2=to_string(num2);
    string str3=to_string(ans);
    string str_1="";

    
    string str_2="";
    string str_3="";
    for(char c:str1)
    {
        if(c!='0')
        {
            str_1+=c;
        }
    }
    for(char c:str2)
    {
        if(c!='0')
        {
            str_2+=c;
        }
    }
    for(char c:str3)
    {
        if(c!='0')
        {
            str_3+=c;
        }
    }
    int num_1=stoi(str_1);
    int num_2=stoi(str_2);
    int ans_2=stoi(str_3);
    if(num_1+num_2 == ans_2)
    {
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }
    return 0;
}