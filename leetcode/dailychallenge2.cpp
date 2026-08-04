//my long way
#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> mergeArrays(vector<vector<int>>& nums1, vector<vector<int>>& nums2) {
        
    int n1=nums1.size();
    int n2=nums2.size();
    vector<vector<int>>nums3;
    for(int i1=0,i3=0;i1<n1,i3<n1+n2;i1++,i3++)
    {    int t=0;
         for(int i2=0;i2<n2;i2++)
         {  
            if(nums1[i1][0]==nums2[i2][0])
            {
                nums3[i3][0]=nums1[i1][0];
                nums3[i3][1]=nums1[i1][1]+nums2[i1][1];
                t++;
                break;
            }
            
         }
         if(t==0)
         {
            nums3[i3][0]=nums1[i1][0];
            nums3[i3][1]=nums1[i1][1];
         }

    }int t2=0;
    for(int i2=0;i2<n2;i2++)
    {
        for(int i1=0;i1<n1;i1++)
        {
            if(nums2[i2][0]!=nums1[i1][0])
            {
                t2++;
            }
        }
        if(t2==n1)
        {
            nums3[i3][0]=nums2[i2][0];
            nums3[i3][1]=nums2[i2][1];
        }
    }
    for(int i=0;i<n1+n2;i++)
    {
        if(nums3[i][0]>nums3[i+1][0])
        {
            swap(nums3[i][0],nums3[i+1][0]);
            swap(nums3[i][1],nums3[i+1][1]);
        }
    }
    
    return nums3;
}
int main()
{
    vector<vector<int>>vec1={{1,2},{2,3},{4,5}};
    vector<vector<int>>vec2={{1,4},{3,2},{4,1}};
    mergeArrays(vec1,vec2);
    return 0;
}
//claude
class Solution {
    public:
        vector<vector<int>> mergeArrays(vector<vector<int>>& nums1, vector<vector<int>>& nums2) {
            // Result array to store merged values
            vector<vector<int>> result;
            
            // Pointers for both arrays
            int i = 0, j = 0;
            int n = nums1.size(), m = nums2.size();
            
            // Traverse both arrays and merge
            while (i < n && j < m) {
                if (nums1[i][0] < nums2[j][0]) {
                    // If id from nums1 is smaller, add it to result
                    result.push_back(nums1[i]);
                    i++;
                } else if (nums1[i][0] > nums2[j][0]) {
                    // If id from nums2 is smaller, add it to result
                    result.push_back(nums2[j]);
                    j++;
                } else {
                    // If ids are the same, sum the values
                    vector<int> merged = {nums1[i][0], nums1[i][1] + nums2[j][1]};
                    result.push_back(merged);
                    i++;
                    j++;
                }
            }
            
            // Add remaining elements from nums1
            while (i < n) {
                result.push_back(nums1[i]);
                i++;
            }
            
            // Add remaining elements from nums2
            while (j < m) {
                result.push_back(nums2[j]);
                j++;
            }
            
            return result;
        }
    };