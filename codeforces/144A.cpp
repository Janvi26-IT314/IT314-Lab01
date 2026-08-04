//pending
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<int>height(n);
    /*
    //for each loop
    for(int i:height)
    {
        cin>>i;
    }*/
    for(int i=0;i<height.size();i++)
    {
        cin>>height[i];
    }
    int a=INT_MAX;
    int b=INT_MIN;
    for(int i=0;i<height.size();i++)
    {
        
        a=min(a,height[i]);
        b=max(b,height[i]);
    }
    //cout<<a<<" "<<b;
    int ans=0;
    if((height[0]==b) && (height[n-1]==a))
    {
        cout<<ans;
    }
    else{
        
        for(int i=0;i<height.size()-1;i++)
        {
            if(height[0]!=b || height[n-1]!=a)
            {
            if(height[i]<height[i+1])
            {
                swap(height[i],height[i+1]);
                ans++;
            }
            
            if(i==height.size()-2)
            {i=-1;}
            }else{break;}
        }
        cout<<ans;
    }
    return 0;
}