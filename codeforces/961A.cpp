#include<vector>
#include<iostream>
#include<algorithm>
using namespace std;
int main()
{
    int n,m;
    cin>>n>>m;
    vector<int>square(m);
    for(int i=0;i<m;i++)
    {
        cin>>square[i];
    }
    vector<int>ans(3,0);
    int answer=0;
    for(int i=0;i<m;i++)
    {
        if(square[i]==1)
        {
            ans[0]++;
            if((ans[0]>=1 && ans[1]>=1) && ans[2]>=1)
            {
                answer++;
                ans[0]--;
                ans[1]--;
                ans[2]--;
            }
        }
        else if(square[i]==2)
        {
            ans[1]++;
            if((ans[0]>=1 && ans[1]>=1) && ans[2]>=1)
            {
                answer++;
                ans[0]--;
                ans[1]--;
                ans[2]--;
            }
        }
        else if(square[i]==3)
        {
            ans[2]++;
            if((ans[0]>=1 && ans[1]>=1) && ans[2]>=1)
            {
                answer++;
                ans[0]--;
                ans[1]--;
                ans[2]--;
            }
        }
    }
    cout<<answer<<endl;
    return 0;
}