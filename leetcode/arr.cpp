#include<iostream>
#include<vector>
using namespace std;
vector<int> applyOperations(vector<int>& nums) {
    for(int i=0;i<nums.size();i++)
    {
        if(nums[i]==nums[i+1])
        {
           nums[i]*=2;
           nums[i+1]=0;
        }
    }
    int nonZeroPos=0;
    for(int i = 0; i < nums.size(); i++) 
    {
        if(nums[i] != 0) 
        {
            nums[nonZeroPos++] = nums[i];
        }
    }
    
    // Fill the rest with zeros
    while(nonZeroPos < nums.size()) 
    {
        nums[nonZeroPos++] = 0;
    }

    return nums;
}
int main()
{
    vector<int>vec={1,2,2,1,1,0};
    applyOperations(vec);
    for(int i:vec)
    {
        cout<<i<<" ";
    }
    return 0;
}