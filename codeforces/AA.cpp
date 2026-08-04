/*
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int num1,num2;
    cin>>num1>>num2;
    int check1=num1+num2;
    string check_1=to_string(check1);
    string c1="";
    for(int i=0,j=0;i<check_1.size(),j<check_1.size();i++)
    {
        if(check_1[i]!='0')
        {
            c1[j]+=check_1[i];
            j++;
        }
    }
    int final1=stoi(c1);
    string str1=to_string(num1);
    string str2=to_string(num2);
    for(int i=0;i<str1.size();i++)
    {
        if(str1[i]=='0')
        {
            str1[i]=' ';
        }
    }
    for(int i=0;i<str2.size();i++)
    {
        if(str2[i]=='0')
        {
            str2[i]=' ';
        }
    }
    string str3="",str4="";
    for(int i=0,j=0;i<str1.size(),j<str1.size();i++)
    {
        if(str1[i]!=' ')
        {
           str3[j]+=str1[i];
           j++;
        }
    }
    for(int i=0,j=0;i<str2.size(),j<str2.size();i++)
    {
        if(str2[i]!=' ')
        {
           str4[j]+=str2[i];
           j++;
        }
    }
    int num3=stoi(str3);
    int num4=stoi(str4);
    int check2=num3+num4;
    if(final1==check2)
    {
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }

    return 0;
}
//zero banne ma same place par hoy to j YES aave 2nd logic
*/
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int num1,num2;
    cin>>num1>>num2;
    int arr1[100]={0};
    int arr2[100]={0};
    string str1=to_string(num1);
    string str2=to_string(num2);
    for(int i=0,j=0;i<str1.size() && j<100;i++)
    {
        if(str1[i]=='0')
        {
            arr1[j]=i;
            j++;
        }
    }
    for(int i=0,j=0;i<str2.size() && j<100;i++)
    {
        if(str2[i]=='0')
        {
            arr2[j]=i;
            j++;
        }
    }
    for(int k=0;k<100;k++)
    {
        if(arr1[k]!=arr2[k])
        {
            cout<<"NO";return 0;
        }
    }
    cout<<"YES";
        return 0;
}