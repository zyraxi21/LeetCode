/*
 * @lc app=leetcode.cn id=200 lang=cpp
 *
 * [200] 岛屿数量
 */

// @lc code=start
#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    int numIslands(vector<vector<char>> &grid)
    {
        int result = 0;
        int m = (int)grid.size();
        int n = (int)grid[0].size();
        int dx[4] = {-1, 1, 0, 0};
        int dy[4] = {0, 0, -1, 1};
        queue<pair<int, int>> q; // 创建列表，存待探索的坐标
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (grid[i][j] == '0')
                {
                    continue;
                }

                result++; // 找到一座新的岛屿了

                // 广度优先搜索
                q.push({i, j});
                grid[i][j] = '0';
                while (!q.empty())
                {
                    auto [f, s] = q.front();
                    q.pop();

                    for (int k = 0; k < 4; k++)
                    {
                        int xn = f + dx[k];
                        int yn = s + dy[k];
                        if (xn >= 0 && xn < m && yn >= 0 && yn < n && grid[xn][yn] == '1')
                        {
                            q.push({xn, yn});
                            grid[xn][yn] = '0';
                        }
                    }
                }
            }
        }
        return result;
    }
};
// @lc code=end

int main()
{
    ios::sync_with_stdio(false); // 关闭 C/C++ 流同步，让 cin/cout 像 scanf/printf 一样快
    cin.tie(nullptr);
    int n;
    if (!(cin >> n))
        return 0;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];
    // 核心逻辑 ...
    cout << n << '\n'; // 用 '\n' 代替 endl（endl 会强制刷新缓冲区变慢）
    return 0;
}