/*
 * @lc app=leetcode.cn id=560 lang=cpp
 *
 * [560] 和为 K 的子数组
 */
#include <bits/stdc++.h>

using namespace std;

// @lc code=start
class Solution
{
public:
    int subarraySum(vector<int> &nums, int k)
    {
        int count = 0;
        int n = (int)nums.size();
        int sum = 0;
        unordered_map<int, int> times;
        times[0] = 1;
        times.reserve(n + 1);
        for (int i = 0; i < n; i++)
        {
            sum += nums[i];
            if (auto it = times.find(sum - k); it != times.end())
            {
                count += it->second;
            }
            times[sum]++;
        }
        return count;
    }
};
// @lc code=end

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    Solution sol;
    vector<int> input = {-1, -1, 1};
    int k = 0;
    cout << sol.subarraySum(input, k) << '\n';
    return 0;
}
