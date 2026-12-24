/*
 * @lc app=leetcode.cn id=240 lang=cpp
 *
 * [240] 搜索二维矩阵 II
 */

#include <bits/stdc++.h>

using namespace std;

// @lc code=start
class Solution
{
public:
    bool searchMatrix(vector<vector<int>> &matrix, int target)
    {
        // 从右上角或者左下角开始搜索，即可类比二叉搜索树
        int i = 0, j = matrix[0].size() - 1;

        while (i < matrix.size() && j >= 0)
        {
            int current = matrix[i][j];

            if (current < target)
                i++;

            else if (current > target)
                j--;

            else
                return true;
        }

        return false;
    }
};
// @lc code=end

int main()
{
    system("chcp 65001 > nul");
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    Solution sol;

    // 测试代码
    vector<vector<int>> matrix = {{1, 4, 7, 11, 15}, {2, 5, 8, 12, 19}, {3, 6, 9, 16, 22}, {10, 13, 14, 17, 24}, {18, 21, 23, 26, 30}};
    int target = 5;
    cout << sol.searchMatrix(matrix, target) << " == 1?\n";

    matrix = {{1, 4, 7, 11, 15}, {2, 5, 8, 12, 19}, {3, 6, 9, 16, 22}, {10, 13, 14, 17, 24}, {18, 21, 23, 26, 30}};
    target = 20;
    cout << sol.searchMatrix(matrix, target) << " == 0?\n";
    return 0;
}
