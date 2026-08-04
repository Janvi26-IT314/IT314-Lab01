#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b,c,d;
    cin>>a>>b>>c>>d;
    vector<int>rope={a,b,c,d};
    sort(rope.begin(),rope.end()-1);
    int ans=0;
    if(abs(rope[0]-rope[1]) >d)
    {
        while(!((abs(rope[0]-rope[1]) >=d) && (abs(rope[1]-rope[2]) >=d )))
        {
            rope[1]--;
            ans++;
        }
    }
    else if(abs(rope[1]-rope[2]) >d)
    {
        while(!((abs(rope[0]-rope[1]) >=d) && (abs(rope[1]-rope[2]) >=d )))
        {
            rope[1]++;
            ans++;
        }
    }
    else{
        if(abs(rope[0]-rope[1]) < d)
        {
            ans=d-abs(rope[0]-rope[1]);
            if(abs(rope[1]-rope[2]) < d)
            {
                ans+=d-abs(rope[1]-rope[2]);
            }
        }
        else{
            if(abs(rope[1]-rope[2]) < d)
            {
                ans+=d-abs(rope[1]-rope[2]);
            }
        }
    }
    cout<<ans;
    return 0;
}