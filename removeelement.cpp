#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<int>vec1={0,1,2,2,3,0,4,2};
    int val=2;
    int n=vec1.size();int count=0;
       for(int i=0;i<n;i++)
       { int ans=0;
         if(vec1[i]==val)
         {
            vec1[i]=0;count++;
         }
       }
       
       for(int i=0;i<n-1;i++)
       {
           for(int j=0;j<n-i-1;j++)
           {
               if(vec1[j]<vec1[j+1])
               {swap(vec1[j],vec1[j+1]);}
           }
       }
       int count2=count;int end=n-1;
       while(count2--){vec1.erase(vec1.begin()+end--);}
       for(int i:vec1)
       {cout<<i<<" ";}cout<<endl;
       cout<<count<<endl;
     
    return 0;
}