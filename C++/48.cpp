/*
 * @lc app=leetcode.cn id=48 lang=cpp
 *
 * [48] 旋转图像
 */

#include <bits/stdc++.h>

using namespace std;

// @lc code=start
class Solution
{
public:
    void rotate(vector<vector<int>> &matrix)
    {
        int n = matrix.size();
        for (int i = 0; i < n / 2; i++)
        {
            for (int j = i; j < n - 1 - i; j++)
            {
                int x = i, y = j;
                int temp = matrix[x][y];
                for (int k = 0; k < 4; k++)
                {
                    swap(matrix[y][n - 1 - x], temp);
                    int x2 = y;
                    int y2 = n - 1 - x;
                    x = x2;
                    y = y2;
                }
            }
        }
        return;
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
    vector<vector<int>> matrix = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    sol.rotate(matrix);
    cout << format("{}", matrix) << " == [[7, 4, 1], [8, 5, 2], [9, 6, 3]]?\n";
    return 0;
}
