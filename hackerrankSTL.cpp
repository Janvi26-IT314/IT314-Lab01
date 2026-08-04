#include<iostream>
#include<vector>
using namespace std;
int main()
{
    int n;cin>>n;vector<int>nums(n);
    for(int i=0;i<n;i++)
    {
        cin>>nums[i];
    }
    int q;cin>>q;vector<int>quiry(q);
    int t=q;
    int i=0;
    while(t!=0)
    {  
       cin>>quiry[i];
       t--;i++;
    }
     int i2=0;
    while(q!=0)
    {   int janvi=0;
        for(int j=0;j<n;j++)
        {
           if(quiry[i2]==nums[j])
           {
            cout<<"Yes"<<" "<<j+1<<endl;
            i2++;q--;janvi++;break;
           }

        }
        if(janvi==0)
        {
        cout<<"No"<<" "<<quiry[i2]+1<<endl;
        i2++;q--;
        }
    }
    return 0;
}