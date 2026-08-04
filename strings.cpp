
#include<iostream>
#include<string> //it's not mandatory
using namespace std;
int main()
{
    string s1;
    cin>>s1; cout<<s1<<endl; 
    //cin takes string untill space come whenever space come then it can't take part after string
    string s2;
    getline(cin,s2); //can take string as input with space also
    cout<<s2<<endl;
    string s3=s1+s2;
    cout<<s3<<endl;
    cout<<"Length:-- "<<s3.length()<<endl;
    cout<<(s1==s2)<<endl;
    cout<<(s1<s2)<<endl;
    cout<<(s1>s2)<<endl;
    string s4;
    getline(cin,s4,'$');
    cout<<s4<<endl;
    string s5;
    getline(cin,s5,'.');
    cout<<s5<<endl;
    return 0;
}

//reverse the string
#include<bits/stdc++.h>
#include<iostream>
#include<string> //it's not mandatory
using namespace std;
string reverseVowels(string s) {
        int start=0,end=s.length()-1;
        while(start<end)
        {
            if((s[start]=='A'||s[start]=='E'||s[start]=='I'||s[start]=='O'||s[start]=='U'||s[start]=='a'||s[start]=='e'||s[start]=='i'||
            s[start]=='o'||s[start]=='u') && (s[end]=='A'||s[end]=='E'||s[end]=='I'||s[end]=='O'||s[end]=='U'||s[end]=='a'||s[end]=='e'
            ||s[end]=='i'||s[end]=='o'||s[end]=='u') )
            {swap(s[start],s[end]);}
            start++;end--;  
            //here i have to define start++ and end-- out of the if condition bcz i have to increase and decrease them at all iterator but if condition can't iterate all time
        }
        return s;
    }
int main()
{   
    string s1;
    getline(cin,s1);
    int start=0,end=s1.length()-1;
    while(start<=end)
    {
       swap(s1[start++],s1[end--]);
    }
    cout<<s1<<endl;

    string s2;
    getline(cin,s2,'.'); //untill i press (.) it never stop to take input 
    reverse(s2.begin(),s2.end());
    cout<<s2<<endl;
    //leetcode reverse only vowel slightly different*/
    string s3;
    getline(cin,s3);
    string s4=reverseVowels(s3);
    cout<<s4<<endl;
    return 0;
}

//if string is palindrum or not
#include<iostream>
#include<bits/stdc++.h>
#include<string>
using namespace std;
bool ispelindrum(string s)
{
    int start=0,end=s.length()-1;
    while(start<end)
    {
        if(s[start++]!=s[end--]){return 0;}
        else{continue;}
    }
    return 1;
}
int main()
{
    string s1;
    getline(cin,s1);
    cout<<"String is :-- "<<s1<<endl;
    int start=0,end=s1.length()-1;
    while(start<end)
    {
        if(s1[start++]!=s1[end--]){cout<<"NON-PELINDRUM STRING"<<endl;return 0;}
        else{continue;}
    }
    cout<<"PELINDRUM STRING"<<endl;
    //if i have to check if number is pelindrum or not i can store number in string and check it rather then writing whole logic
    string s2;
    getline(cin,s2);
    cout<<"String is :-- "<<s2<<endl;
    ispelindrum(s2) ? cout<<"pelindrum string" : cout<<"non-pelindrum string";
    return 0;
}
