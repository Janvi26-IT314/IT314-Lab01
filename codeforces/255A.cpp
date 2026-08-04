#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<int>exercise(n);
    for(int i=0;i<n;i++)
    {
        cin>>exercise[i];
    }
    int chest=0,biceps=0,back=0;
    for(int i=0;i<n;i++)
    {
        /*
        chest+=exercise[i];
        biceps+=exercise[i+1];
        back+=exercise[i+2];
        if(i+3==n-1)
        {
            chest+=exercise[i+3];
        }
        if(i+3==n-2)
        {
            chest+=exercise[i+3];
            biceps+=exercise[i+4];
        }
            */
         if(i%3==0)
         {
             chest+=exercise[i];
         } 
         else if(i%3==1)
         {
             biceps+=exercise[i];
         }
         else if(i%3==2)
         {
            back+=exercise[i];
         }
    }
    if(chest>=biceps && chest>=back)
    {
        cout<<"chest";
    }
    else if(biceps>=chest && biceps>=back)
    {
        cout<<"biceps";
    }
    else if(back>=chest && back>=biceps)
    {
        cout<<"back";
    }
    return 0;
}