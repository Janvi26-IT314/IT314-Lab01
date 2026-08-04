/*
#include<bits/stdc++.h>
#include<iostream>
#include<string>
#include<algorithm>
#include<vector>
using namespace std;
int main()
{
    int n;
    cin>>n;
    cin.ignore();
    vector<string>str(n);
    for(int i=0;i<n;i++)
    {
        getline(cin,str[i]);
    }
    // s.substr(0, s.find(' '));
    vector<string>str2;
    //for rates
    for(int i=0;i<n;i++)
    {
        if(str[i].find("rat")!=string::npos)   
        {
            str2.push_back(str[i].substr(0,str[i].find(" ")));
        }
    }
    //for children and woman
    for(int i=0;i<n;i++)
    {
        if(str[i].find("child")!=string::npos || str[i].find("woman")!=string::npos)   
        {
            str2.push_back(str[i].substr(0,str[i].find(" ")));
        }
    }
    //for man
    for(int i=0;i<n;i++)
    {
        if(str[i].find("man")!=string::npos && str[i].find("woman")==string::npos)   
        {
            str2.push_back(str[i].substr(0,str[i].find(" ")));
        }
    }
    //for captain
    for(int i=0;i<n;i++)
    {
        if(str[i].find("captain")!=string::npos)   
        {
            str2.push_back(str[i].substr(0,str[i].find(" ")));
        }
    }
    for(int i=0;i<str2.size();i++)
    {
        cout<<str2[i]<<endl;
    }
    return 0;
}
    //but this code will create problem when name include man,child,rat itself
    */

#include<bits/stdc++.h>
#include<iostream>
#include<string>
#include<algorithm>
#include<vector>
using namespace std;
int main()
{
    int n;
    cin>>n;
    cin.ignore();
    vector<string>name,role;
    for(int i=0;i<n;i++)
    {
        /*
        //this will be bot working bcz our name and role are on same line
        string NAME;
        getline(cin,NAME);
        string ROLE;
        getline(cin,ROLE);
        name.push_back(NAME);
        role.push_back(ROLE);
        */
        string line;
        getline(cin, line);
        stringstream ss(line);
        string NAME, ROLE;
        ss >> NAME >> ROLE;  // first word is name, second is role
        name.push_back(NAME);
        role.push_back(ROLE);
    }
    vector<string>ans;
    //for rat
    for(int i=0;i<n;i++)
    {
        if(role[i]=="rat")   
        {
            ans.push_back(name[i]);
        }
    }
    //for child and woman
    for(int i=0;i<n;i++)
    {
        if(role[i]=="child" || role[i]=="woman")   
        {
            ans.push_back(name[i]);
        }
    }
    //for man
    for(int i=0;i<n;i++)
    {
        if(role[i]=="man")   
        {
            ans.push_back(name[i]);
        }
    }
    //for captain
    for(int i=0;i<n;i++)
    {
        if(role[i]=="captain")   
        {
            ans.push_back(name[i]);
        }
    }
    /*
    for(int i=0;i<ans.size();i++)
    {
        cout<<ans[i]<<endl;
    }
    */
    for(auto &x:ans)
    {
        cout<<x<<endl;
    }
}