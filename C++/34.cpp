/*
 * @lc app=leetcode.cn id=34 lang=cpp
 *
 * [34] 在排序数组中查找元素的第一个和最后一个位置
 */

#include <bits/stdc++.h>
#include "lc_utils.h"

using namespace std;

// @lc code=start
class Solution
{
public:
    vector<int> searchRange(vector<int> &nums, int target)
    {
        int n = nums.size();
        vector<int> position = {-1, -1};

        if (n == 0)
            return position;

        int left = 0, right = n - 1, middle;
        while (left <= right)
        {
            // 找左边界
            middle = midpoint(left, right);
            if (nums[middle] < target)
                left = middle + 1;
            else if (nums[middle] > target)
                right = middle - 1;
            else
            {
                position[0] = middle;
                right = middle - 1;
            }
        }

        if (position[0] == -1)
            return position;

        left = position[0];
        right = n - 1;
        // 找右边界
        while (left <= right)
        {
            middle = midpoint(left, right);
            if (nums[middle] > target)
                right = middle - 1;
            else if (nums[middle] < target)
                left = middle + 1;
            else
            {
                position[1] = middle;
                left = middle + 1;
            }
        }

        return position;
    }
};
// @lc code=end

int main()
{
    system("chcp 65001 > nul");
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    Solution sol;

    vector<int> nums = {5, 7, 7, 8, 8, 10};
    cout << format("{}", sol.searchRange(nums, 8)) << " == [3, 4]?\n";

    nums = {5, 7, 7, 8, 8, 10};
    cout << format("{}", sol.searchRange(nums, 6)) << " == [-1, -1]?\n";

    nums = {};
    cout << format("{}", sol.searchRange(nums, 0)) << " == [-1, -1]?\n";

    nums = {1, 4};
    cout << format("{}", sol.searchRange(nums, 4)) << " == [1, 1]?\n";

    nums = {5, 7, 7, 8, 8, 10};
    cout << format("{}", sol.searchRange(nums, 8)) << " == [3, 4]?\n";

    return 0;
}
