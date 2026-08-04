//if n=5 then i have to make 4 throw 
#include<bits/stdc++.h>
using namespace std;
int main()
{   /*
    //only work for 1 digit work , not even work for 10
    int num;
    cin>>num;
    int total_round=num-1;
    int start=1,t=1,te=1;
    vector<int>player_no(num);
    for(int i=0;i<num;i++)
    {
        player_no[i]=i+1;
    }
    vector<int>ans;
    int s=1;
    while(start<=total_round)
    {
        
        if(t>=player_no.size())
        {   
            int index=t-(player_no.size()*s);
            ans.push_back(player_no[index]);
            s*=2;
        }
        else{
        ans.push_back(player_no[t]);
        
        }
        te++;
        t+=te;
        start++;
    }
    for(int i:ans)
    {
        cout<<i<<" ";
    }
    */
    //for all digits
    
    int n;
    cin >> n;

    int current = 0; // 0-based index for player 1

    for (int i = 1; i < n; ++i) {
        current = (current + i) % n;
        cout << current + 1 << " "; // convert to 1-based player number
    }

   

    return 0;
}