#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    int s=0,d=0;
    int left=0,right=n-1;
    while(left<=right)
    {
        if(arr[left]>arr[right])
        {
            s+=arr[left];
            left++;
        }
        else{
            s+=arr[right];
            right--;
        }
        if(arr[left]>arr[right])
        {
            d+=arr[left];
            left++;
        }else{
            d+=arr[right];
            right--;
        }
    }
    if(n%2!=0)
    {
        s+=arr[left];
    }
    cout<<s<<" "<<d;
    return 0;
}