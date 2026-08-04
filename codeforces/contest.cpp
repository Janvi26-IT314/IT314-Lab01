/*
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int k,x;
        cin>>k>>x;
        if(k==1)
        {
            float t=(float)x;
            //odd
            float pos1=(t-1.0)/3.0;
            //even
            float pos2=t*2.0;
            float ans=0.0;
            if(!(pos1==(static_cast<int>(pos1))))
            {
                ans=pos2;
            }
            else if(!(pos2==(static_cast<int>(pos2))))
            {
                ans=pos1;
            }
            else{
                ans=min(pos1,pos2);
            }
            int ans_main=(int)ans;
            cout<<ans_main<<endl;
        }
        else{
        while(k)
        {
            x*=2;
            k--;
        if(k==1)
        {
            float t=(float)x;
            //odd
            float pos1=(t-1.0)/3.0;
            //even
            float pos2=t*2.0;
            float ans=0.0;
            if(!static_cast<int>(pos1))
            {
                ans=pos2;
            }
            else if(!static_cast<int>(pos2))
            {
                ans=pos1;
            }
            else{
                ans=min(pos1,pos2);
            }
            int ans_main=(int)ans;
            cout<<ans_main<<endl;
        }
        
       }  
        }
        
    }
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int k,x;
        cin>>k>>x;
        if(k==1)
        {
            //odd
            int pos1=(x-1)/3;
            //even
            int pos2=x*2;
            int ans=0;
            if((pos1*3)+1 != x )
            {
                ans=pos2;
            }
            else{
                ans=min(pos1,pos2);
            }
            cout<<ans<<endl;
        }
        else{
        while(k)
        {
            x*=2;
            k--;
        if(k==1)
        {
            //odd
            int pos1=(x-1)/3;
            //even
            int pos2=x*2;
            int ans=0;
            if((pos1*3)+1 != x )
            {
                ans=pos2;
            }
            else{
                ans=min(pos1,pos2);
            }
            cout<<ans<<endl;
        }
        
       }  
        }
        
    }
    return 0;
}*/
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int k,x;
        cin>>k>>x;
        for(int i=1;i<=k-1;i++)
        {
            x*=2;
        }
        int ans=0;
        int pos1=(x-1)/3;
        int pos2=x*2;
        if(x != (pos1*3)+1)
        {
            ans=pos2;
        }
        else{
            ans=min(pos1,pos2);
        }
        cout<<ans<<endl;
        
    }
    return 0;
}