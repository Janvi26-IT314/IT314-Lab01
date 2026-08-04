/*
// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
int main() {
    int n,r;
    cin>>n>>r;
    int group[n];
    for(int i=0;i<n;i++)
    {
        cin>>group[i];cout<<"\t";
    
    }int sum=0;
    for(int j=0;j<n;j++)
    {
        sum=sum+group[j];
    }
    cout<<"\n";
  /* for(int i=1;i<=r;i++)
    {
        if(sum<=r*i)
        {
            cout<<i;
        }
    }
    
    cout<<((sum/r)+1);
    

    return 0;
}
*/
#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<int>num={1,2,3,2,1,5,3,2};  
    int end=num.size()-1;int count=0;
    int target=2;int start=0;int i=0;
    while(start<=end)
    {
        if(num[i]==target)
        {
            swap(num[i],num[end]);
            num[end]=0;
            start++;end--;count++;i++;
        }
    }
    for(int j:num){cout<<j<<" ";}
    cout<<(end+1)-count;
    return 0;
}
