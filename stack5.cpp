//celebrity problem
//time complexity:- O(n) space complexity=O(n)
#include<iostream>
#include<stack>
#include<vector>
using namespace std;
int findcelebrity(vector<vector<int>>vec)
{
    int ans=0;
    stack<int>s;
    for(int i=0;i<vec.size();i++)
    {
        s.push(i);
    }
    while(s.size()>1)
    {
        int i=s.top();s.pop();
        int j=s.top();s.pop();
        if(vec[i][j]==0)
        {
            //j vcan't be celebrity bcz i ,j ne ni olakhe
            s.push(i);
        }
        else{
            //vec[i][j]==1
            //i can't be celebrity bcz celebrity koi ne ni olkhe ne i to j ne olkhe chhe
            s.push(j);
        }
    }
    int cele=s.top();
    for(int i=0;i<vec.size();i++)
    {
        if(i!=cele && (vec[i][cele]==0 || vec[cele][i]==1))
        {
            return -1;
        }
    }
    return cele;
}
int main()
{
    vector<vector<int>>vec={{0,1,0},{0,0,0},{0,1,0}};
    //vector<vector<int>>vec={{0,1,0},{1,0,0},{0,1,0}};
    int ans=findcelebrity(vec);
    if(ans!=-1)
    {
    cout<<"person "<<ans<<" is celebrity....."<<endl;
    cout<<"celebrity:-- "<<ans<<endl;
    }
    else{cout<<"no celebrity found"<<endl;cout<<"celebrity:- "<<ans<<endl;}
    return 0;
}