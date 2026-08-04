#include<bits/stdc++.h>
using namespace std;
int main()
{
    //1st card is already queen so player already got 10 points
    //now if he has to win then he needs n points
    //if n=12 si he needs 2 points more through 2nd card
    int n;
    cin>>n;
    int need=n-10;
    int ans=0;
    if(need==0)
    {
        ans=0;
    }
    else if(need==1)
    {
        //4 aces only which has value 1
        ans=4;
    }
    else if(need>=2 && need<=9)
    {
        ans=4;
    }
    else if(need==10)
    {
        //4 king,3 queen,4 jacks,4 10s
        ans=15;
    }
    else if(need==11)
    {
        //4 aces which only have 11 points
        ans=4;
    }
    cout<<ans<<endl;

    return 0;
}