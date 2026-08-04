#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<int>a(n);
        vector<int>b(n);
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
        }
        for(int i=0;i<n;i++)
        {
            cin>>b[i];
        }
        bool ans=0;
        for(int j=0;j<n;j++)
        {
           for(int i=j;i<n;i++)
           {
              a[i]=a[i]^a[i+1];
              if( a == b)
              {
                  cout<<"YES"<<endl;
                  ans=1;
              }
              if(ans)
              {
                  break;
              }
           }
           if(ans)
              {
                  break;
              }
           
        }  
        if(!ans)
        {
            cout<<"NO"<<endl;
        }
        
    }
    return 0;
}