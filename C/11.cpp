/*
 * @lc app=leetcode.cn id=11 lang=cpp
 *
 * [11] 盛最多水的容器
 */

// @lc code=start
#include <bits/stdc++.h>

using namespace std;

class Solution
{
public:
    int maxArea(const vector<int> &height)
    {
        int max_area = 0;
        int left = 0;
        int right = height.size() - 1;
        int temp;
        while (left < right)
        {
            if (height[left] <= height[right])
            {
                temp = height[left] * (right - left);
                left++;
            }
            else
            {
                temp = height[right] * (right - left);
                right--;
            }
            if (temp > max_area)
            {
                max_area = temp;
            }
        }

        return max_area;
    }
};
// @lc code=end
