//problem 34
#include<iostream>
#include<vector>
using namespace std;
vector<int> searchRange(vector<int>& nums, int target) {
    vector<int>ans(2);
    if(nums.empty()){
        ans[0]=-1;ans[1]=-1;
        return ans;
    }
   // sort(nums.begin(),nums.end());
    int i=0;
    while(1)
    {
       if(nums[i]==target)
       {
          ans[0]=i;
          break;
       }
       else{
        ans[0]=-1;ans[1]=-1;
        return ans;
       }
       i++;
    }
    while(1)
    {
        if(nums[i+1]!=target)
        {
            ans[1]=i;
            break;
        }
        i++;
    }
    return ans;
}
int main()
{
    vector<int>nums={5,7,7,8,8,10};
    vector<int>ans=searchRange(nums,8);
    for(int i:ans)
    {
        cout<<i<<" ";
    }
    return 0;
}