/*
 * @lc app=leetcode.cn id=54 lang=cpp
 *
 * [54] 螺旋矩阵
 */

#include <bits/stdc++.h>

using namespace std;

// @lc code=start
class Solution
{
public:
    vector<int> spiralOrder(vector<vector<int>> &matrix)
    {
        int m = matrix.size();
        int n = matrix[0].size();

        int top = 0;
        int bottom = m - 1;
        int left = 0;
        int right = n - 1;

        vector<int> result;
        result.reserve(m * n);

        while (true)
        {
            for (int col = left; col <= right; col++)
                result.push_back(matrix[top][col]);
            if (++top > bottom)
                break;

            for (int row = top; row <= bottom; row++)
                result.push_back(matrix[row][right]);
            if (--right < left)
                break;

            for (int col = right; col >= left; col--)
                result.push_back(matrix[bottom][col]);
            if (--bottom < top)
                break;

            for (int row = bottom; row >= top; row--)
                result.push_back(matrix[row][left]);
            if (++left > right)
                break;
        }

        return result;

        // 第一版
        // int m = matrix.size();
        // int n = matrix[0].size();
        // int total = m * n;
        // int i = 0;
        // int j = 0;
        // int status = 0;
        // int up_max = 0;
        // int down_max = m - 1;
        // int left_max = 0;
        // int right_max = n - 1;
        // vector<int> result(total);

        // for (int output = 0; output < total; output++)
        // {
        //     result[output] = matrix[i][j];
        //     switch (status)
        //     {
        //     case 0:
        //         if (j < right_max)
        //         {
        //             j++;
        //         }
        //         else
        //         {
        //             status = 1;
        //             up_max++;
        //             i++;
        //         }
        //         break;

        //     case 1:
        //         if (i < down_max)
        //         {
        //             i++;
        //         }
        //         else
        //         {
        //             status = 2;
        //             right_max--;
        //             j--;
        //         }
        //         break;

        //     case 2:
        //         if (j > left_max)
        //         {
        //             j--;
        //         }
        //         else
        //         {
        //             status = 3;
        //             down_max--;
        //             i--;
        //         }
        //         break;

        //     case 3:
        //         if (i > up_max)
        //         {
        //             i--;
        //         }
        //         else
        //         {
        //             status = 0;
        //             left_max++;
        //             j++;
        //         }
        //         break;

        //     default:
        //         break;
        //     }
        // }
        // return result;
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
    cout << format("{}", sol.spiralOrder(matrix)) << " == [1, 2, 3, 6, 9, 8, 7, 4, 5]?\n";

    matrix = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}};
    cout << format("{}", sol.spiralOrder(matrix)) << " == [1, 2, 3, 4, 8, 12, 11, 10, 9, 5, 6, 7]?\n";

    return 0;
}
