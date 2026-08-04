#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long k,x;
        cin>>k>>x;
        long long cakes=pow(2,k+1);
        bool c_give=0;
        bool v_give=1;
        long long c=cakes/2,v=cakes/2;
        long long steps=0;
        vector<int>contain_o;
        while(!(c==x || v==k))
        {
            if(v_give)
            {
                if(v%2==0)
                {
                    long long c1=c+(v/2);
                    long long v1=v-(v/2);
                   long long c2=c1-(c1/2);
                    long long v2=v1+(c1/2);

                    if((c2%2==0) || (v2%2==0))
                    {
                        contain_o.push_back(2);
                        steps++;
                        c=c+(v/2);
                        v=v-(v/2);
                        v_give =0;c_give=1;
                    }
                    
                        v_give =0;c_give=1;
                    
                }
                
            }
            if(c_give)
            {
                if(c%2==0)
                {
                    long long c1=c-(c/2);
                    long long v1=v+(c/2);
                    long long c2=c+(v/2);
                    long long v2=v-(v/2);
                    if((c2%2==0) || (v2%2==0))
                    {
                    contain_o.push_back(1);
                    steps++;
                    v=v+(c/2);
                    c=c-(c/2);
                    
                    }
                }
                c_give=0;v_give=1;
                
                
            }
            
        }
        cout<<steps<<endl;
        for(int i=0;i<contain_o.size();i++)
        {
            cout<<contain_o[i]<<" ";
        }
        
    }
    return 0;
}