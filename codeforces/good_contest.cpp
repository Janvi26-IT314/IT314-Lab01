#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<vector<string>>contest(n);
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<3;j++)
        {
            cin>>contest[i][j];
        }
    }
    for(int i=0;i<n;i++)
    {

        if(contest[i][1]>="2400" && contest[i][1]<contest[i][2])
        {
            cout<<"YES"<<endl;
            return 0;
        }
        
    }
    cout<<"NO"<<endl;
    return 0;
}