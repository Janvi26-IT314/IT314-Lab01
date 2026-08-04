#include<iostream>
#include<climits>
#include<vector>
using namespace std;
vector<int>pairsum(vector<int>nums,int target)   //function that can return whole vector
{
    vector<int>ans(2);
    for(int i=0;i<5;i++)
    {
        for(int j=i+1;j<5;j++)
        {
            if(nums[i]+nums[j] == target)
            {
                ans[0]=i;
                ans[1]=j;
            }
        }
    }
    return ans;
}
int main()
{   
    vector<int>nums={1,2,3,4,5};
    int target=8;
    //with bruth force approach TC=O(n^2)
    vector<int>ans=pairsum(nums,target);
    cout<<"Ans is pair of index position "<< ans[0] <<" ans "<< ans[1] <<endl;
    cout<<"Ans My Answer pair is "<<"("<<nums[ans[0]] << "," <<nums[ans[1]] <<")"<<endl;

    //with 2 pointer approach TC=O(n) when given array is sorted

    vector<int>number={5,10,15,20,25};int target2=35;
    vector<int>ans2;
    int i=0;int j=4;
    while(i<j)
    {   //cout<<"janvi";
        if(number[i]+number[j]<target2)
        {i++;}
        if(number[i]+number[j]>target2)
        {j--;}
        if(number[i]+number[j]==target2)
        {
            ans2.push_back(i);ans2.push_back(j);
            break;
        }
    }
    cout<<"Ans is pair of index position "<< ans2[0] <<" ans "<< ans2[1] <<endl;
    cout<<"Ans My Answer pair is "<<"("<<number[ans2[0]] << "," <<number[ans2[1]] <<")"<<endl;
    return 0;
}