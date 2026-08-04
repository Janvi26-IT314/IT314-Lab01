#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,k;
    cin>>n>>k;
    int mid=n*2;//all 2
    if(mid==k)
    {
        cout<<n;
    }
    else if(mid < k)
    {
        if(n==1) {cout<<"0";}
        else{
              vector<int>take={3,4,5};
              for(int i=0,j=1;i<3,j>0;j++)
              {
                  if(take[i]*j+(n-j)*2 == k)
                  {
                      if(j!=3)
                      {
                      cout<<n-j;break;
                      }
                  }
                  if(j==3)
                  {
                      i++;
                  }
            }
        }
    }
    return 0;
}