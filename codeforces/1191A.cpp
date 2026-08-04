#include<bits/stdc++.h>
using namespace std;
int main()
{
    int x;
    cin>>x;
    if(x%4==1)
    {
        //no need to increase
        cout<<"0 A";
    }
    else{
        int q=x;
        if((q+1)%4==1)
        {
            cout<<"1 A";
        }
        else if((q+2)%4==1)
        {
            cout<<"2 A";
        }
        else if((q+1)%4==3)
        {
            cout<<"1 B";
        }
        else if((q+2)%4==3)
        {
            cout<<"2 B";
        }
        else if((q+1)%4==2)
        {
            cout<<"1 C";
        }
        else if((q+2)%4==2)
        {
            cout<<"2 C";
        }
    }
    return 0;
}