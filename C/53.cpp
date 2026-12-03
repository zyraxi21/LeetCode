/*
 * @lc app=leetcode.cn id=53 lang=cpp
 *
 * [53] 最大子数组和
 */
#include <bits/stdc++.h>
#include <windows.h>

using namespace std;

// @lc code=start
class Solution
{
public:
    int maxSubArray(vector<int> &nums)
    {
        int n = (int)nums.size();
        int result = INT_MIN;
        int sum = 0;
        for (int i = 0; i < n; i++)
        {
            sum += nums[i];
            result = max(result, sum);
            if (sum < 0)
                sum = 0;
        }
        return result;

        // // 前缀和法（来自 560 题）
        // int max_sum = nums[0];
        // int min_pre = 0; // 初始空前缀永远是 0！
        // int n = (int)nums.size();
        // int pre = 0;
        // int current_sum;
        // for (int i = 0; i < n; i++)
        // {
        //     pre += nums[i];
        //     current_sum = pre - min_pre; // 必须先算历史再加当前
        //     min_pre = min(pre, min_pre); // 顺序不能反！
        //     max_sum = max(current_sum, max_sum);
        // }
        // return max_sum;
    }
};
// @lc code=end

int main()
{
    system("chcp 65001");
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    Solution sol;
    vector<int> input = {5, 4, -1, 7, 8};
    cout << sol.maxSubArray(input) << '\n'
         << "预期结果: 23" << '\n';
    vector<int> input2 = {-1};
    cout << sol.maxSubArray(input2) << '\n'
         << "预期结果: -1" << '\n';
    return 0;
}
