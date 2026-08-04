//span value problems
#include<iostream>
#include<vector>
#include<stack>
using namespace std;
int main()
{   vector<int>stokes={100,80,60,70,60,75,85};
    vector<int>ans(stokes.size(),0);
    stack<int>s;
    for(int i=0;i<stokes.size();i++)
    {
        while(s.size()>0 && stokes[s.top()]<=stokes[i])
        {
            s.pop();
        }
        if(s.size()==0) {ans[i]=i+1;}
        else{
            ans[i]=i-s.top();
        }
        s.push(i);
    }
    for(int i:ans)
    {
        cout<<i<<" ";
    }
    return 0;
}