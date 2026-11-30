/*
 * @lc app=leetcode.cn id=15 lang=cpp
 *
 * [15] 三数之和
 */

#include <bits/stdc++.h>
#include <algorithm>

using namespace std;

// @lc code=start
class Solution
{
public:
    vector<vector<int>> threeSum(vector<int> &nums)
    {
        sort(nums.begin(), nums.end()); // 直接对原数组进行排序以解决去重问题
        vector<vector<int>> result;
        int n = (int)nums.size();
        for (int i = 0; i < n - 2; i++)
        {
            if (i > 0 && nums[i] == nums[i - 1]) // 对最小的那个数去重
            {
                continue;
            }
            if (nums[i] + nums[i + 1] + nums[i + 2] > 0)
            {
                break;
            }
            if (nums[i] + nums[n - 2] + nums[n - 1] < 0)
            {
                continue;
            }
            int current = nums[i]; // 固定最小的数
            // 双指针
            int left = i + 1;  // 中间数指针
            int right = n - 1; // 最大数指针
            while (left < right)
            {
                int sum = current + nums[left] + nums[right];
                if (sum == 0)
                {
                    result.push_back({current, nums[left], nums[right]});
                    // 找到符合要求的结果后要移动指针位置
                    // 不用管移动哪个指针，左右两个都移动，因为只移动一个指针肯定不符合要求，没有意义
                    left++;
                    right--;
                    while (left < right && nums[left] == nums[left - 1]) // 对中间的那个数去重
                    {
                        left++;
                    }
                    while (left < right && nums[right] == nums[right + 1]) // 对最大的那个数去重
                    {
                        right--;
                    }
                }
                else if (sum < 0) // 和小于 0，增大中间数
                {
                    left++;
                }
                else // 和大于零，减小最大数
                {
                    right--;
                }
            }
        }
        return result;
    }
};
// @lc code=end
