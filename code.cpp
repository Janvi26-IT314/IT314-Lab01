//(()())
#include<string>
#include<iostream>
#include<algorithm>
#include<cmath>
#include<climits>
#include<stack>
using namespace std;
#define ll long long
//using ll long long;
#define janfastio ios::sync_with_stdio(false);cin.tie(NULL);
int main()
{
    janfastio;
    ll t;
    cin>>t;
    while(t--)
    {
        string janstr;
        cin>>janstr;
        stack<char>janst;
        //bool isclafterop=0;
        ll open=0,close=0;
        for(int i=0;i<janstr.length();i++)
        {
            if(janstr[i]=='(')
            {
                janst.push(janstr[i]);
            }
            else{
                janst.pop();
            }
            /*
            if(!isclafterop)
            {
            if(janstr[i]=='(' && janstr[i-1]==')')
            {
                isclafterop=1;
            }
            }
            */
        }
        bool ifever=0;
        for(int i=0;i<janstr.length()-1;i++)
        {
            if(janstr[i]=='(') open++;
            else close++;
            if(open==close) {ifever=1;break;}

        }
        if(ifever && janst.empty())
        {
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
}