#include<iostream>
#include<vector>
#include<stack>
using namespace std;
int removeDuplicates(vector<int>& nums) {
    int t=0;
    for(int i=0;i<nums.size();i++)
    {   
        if(nums[i+1]!=nums[i])
        {
            t++;
        }
    }
    return t;
}
int main()
{
    vector<int>vec={0,1,1,1,2,2,2,2,3,3,3,4,4,5};
    int ans=removeDuplicates(vec);
    cout<<ans;
    return 0;
}