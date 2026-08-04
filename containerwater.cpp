/*
#include<iostream>
#include<vector>
using namespace std;
int main()
{   
    //TIME C= O(n^2) which gives TLE in Leetcode
    //brute force approach
    int maxarea=0;
    int n;cin>>n;
    vector<int>height(n);
    for(int i=0;i<n;i++)
    {
        cin>>height[i];
    } 
    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            int w=j-i;int h=min(height[i],height[j]);
            int area=w*h;
            maxarea=max(maxarea,area);
        }
    }
    cout<<"The Maximun water area :--- "<<maxarea<<endl;

    return 0;
}*/

#include<iostream>
#include<vector>
using namespace std;
int main()
{
    //2 pointer approach time complexity= O(n)
    int n;cin>>n;
    vector<int>height(n);
    for(int i=0;i<n;i++)
    {
        cin>>height[i];
    }
    int maxarea=0;
    int left=0;int right=height.size()-1;
    while(left<right)
    {
        int w=right-left;
        int h=min(height[left],height[right]);
        int area=w*h;
        maxarea=max(maxarea,area);
        height[left]<height[right] ? left++ : right--;
    }
    cout<<"The Maximun water area :--- "<<maxarea<<endl;
    return 0;
}