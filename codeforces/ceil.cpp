#include <bits/stdc++.h>
using namespace std;

vector<int> getFloorAndCeil(vector<int> nums, int x) {
    int n = nums.size();
    int floor = -1, ceil = -1;

    int low = 0, high = n - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (nums[mid] == x) {
            return {x, x};
        }
        else if (nums[mid] < x) {
            floor = nums[mid];
            low = mid + 1;
        }
        else {
            ceil = nums[mid];
            high = mid - 1;
        }
    }
    return {floor, ceil};
}

int main() {
    vector<int> nums = {1,2,3,4,7,8};
    vector<int> ans = getFloorAndCeil(nums, 5);

    for (int i : ans) cout << i << " ";
}
