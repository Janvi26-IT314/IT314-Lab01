#include<iostream>
#include<vector>
using namespace std;
vector<int> pivotArray(vector<int>& nums, int pivot) {
    int n=nums.size();
    vector<int>ans(n);
    int j=0;
    for(int i=0;i<n;i++)
    {
        if(nums[i]<pivot)
        {
            ans[j]=nums[i];
            j++;
        }
    }
    for(int i=0;i<n;i++)
    {
        if(nums[i]==pivot)
        {
            ans[j]=nums[i];j++;
        }
    }
    for(int i=0;i<n;i++)
    {
        if(nums[i]>pivot)
        {
            ans[j]=nums[i];j++;
        }
    }

    return ans;
}
int main()
{
    vector<int>vec={9,5,6,4,8,5,6,10};
    int pivot=8;
    vector<int>ans(vec.size());
    ans= pivotArray(vec,pivot);
    for(int i:ans)
    {cout<<i<<endl;}
    return 0;
}