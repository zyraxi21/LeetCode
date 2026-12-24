/*
 * @lc app=leetcode.cn id=74 lang=cpp
 *
 * [74] 搜索二维矩阵
 */

#include <bits/stdc++.h>

using namespace std;

// @lc code=start
class Solution
{
public:
    bool searchMatrix(vector<vector<int>> &matrix, int target)
    {
        int m = matrix.size(), n = matrix[0].size();

        int up = 0, down = m - 1, row, col;
        int target_row = -1;
        while (up <= down)
        {
            row = midpoint(up, down); // C++20 以前防止溢出的中点写法：up + (down - up) / 2
            if (matrix[row][0] < target)
            {
                target_row = row;
                up = row + 1;
            }

            else if (matrix[row][0] > target)
                down = row - 1;

            else
                return true;
        }

        if (target_row == -1)
            return false;

        int left = 1, right = n - 1; // 这里 left 直接从 1 开始，因为 0 已经检查过了
        while (left <= right)
        {
            col = midpoint(left, right);
            if (matrix[target_row][col] < target)
                left = col + 1;

            else if (matrix[target_row][col] > target)
                right = col - 1;

            else
                return true;
        }

        return false;

        // 方法二：也可以把二维数组映射成一维的，只做一次二分查找，时间复杂度不变。但是大量使用除法会导致性能下降。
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
    vector<vector<int>> matrix = {{1, 3, 5, 7}, {10, 11, 16, 20}, {23, 30, 34, 60}};
    int target = 3;
    cout << sol.searchMatrix(matrix, target) << " == 1?\n";

    matrix = {{1, 3, 5, 7}, {10, 11, 16, 20}, {23, 30, 34, 60}};
    target = 13;
    cout << sol.searchMatrix(matrix, target) << " == 0?\n";

    matrix = {{1, 1}};
    target = 0;
    cout << sol.searchMatrix(matrix, target) << " == 0?\n";

    matrix = {{1, 3}};
    target = 3;
    cout << sol.searchMatrix(matrix, target) << " == 1?\n";

    matrix = {{1, 3, 5, 7}, {10, 11, 16, 20}, {23, 30, 34, 50}};
    target = 11;
    cout << sol.searchMatrix(matrix, target) << " == 1?\n";

    return 0;
}
