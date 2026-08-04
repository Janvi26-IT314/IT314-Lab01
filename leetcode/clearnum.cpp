#include<iostream>
#include<string>
#include<stack>
#include<algorithm>
using namespace std;
string clearnum(string s)
{
    stack<char>st;
    string result=" ";
    int n=s.size();int t=0;
    for(int i=0;i<n;i++)
    {
        if(s[i]=='0' || s[i]=='1' || s[i]=='2' || s[i]=='3' ||s[i]=='4' || 
        s[i]=='5' || s[i]=='6' || s[i]=='7' || s[i]=='8' || s[i]=='9')
        {
            st.pop();t++;
        }else{
          st.push(s[i]);}
    }
    if(t=0) {result=s; return result;}
    if(st.empty()) {return result;}
    else{
        while(!st.empty())
        {
            result += st.top();
            st.pop();
        }
    reverse(result.begin(),result.end());
    return result;
    }
}

int main()
{
    string s="ab45";
    string result=clearnum(s);
    cout<<result;
    return 0;
}