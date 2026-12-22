/*
 * @lc app=leetcode.cn id=743 lang=cpp
 *
 * [743] 网络延迟时间
 */
#include <bits/stdc++.h>
#include <windows.h>

using namespace std;

// @lc code=start
class Solution
{
public:
    int networkDelayTime(const vector<vector<int>> &times, int n, int k)
    {
        // 建立邻接表
        vector<vector<pair<int, int>>> graph(n + 1);
        for (const auto &current : times)
        {
            graph[current[0]].push_back({current[1], current[2]});
        }

        vector<int> dist(n + 1, INT_MAX);
        using State = pair<int, int>;
        priority_queue<State, vector<State>, greater<State>> pq;
        int result = 0;

        dist[k] = 0;
        pq.push({0, k});
        while (!pq.empty())
        {
            auto [current_cost, current_node] = pq.top();
            pq.pop();

            if (dist[current_node] < current_cost)
            {
                continue;
            }

            for (const auto &[neighbor, weight] : graph[current_node])
            {
                int new_cost = weight + current_cost;
                if (new_cost < dist[neighbor])
                {
                    dist[neighbor] = new_cost;
                    pq.push({new_cost, neighbor});
                }
            }
        }

        for (int i = 1; i <= n; i++)
        {
            if (dist[i] == INT_MAX)
            {
                return -1;
            }
            result = max(result, dist[i]);
        }
        return result;
    }
};
// @lc code=end

int main()
{
    system("chcp 65001");
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    Solution sol;
    vector<vector<int>> times1 = {{2, 1, 1}, {2, 3, 1}, {3, 4, 1}};
    cout << sol.networkDelayTime(times1, 4, 2) << "，"
         << "预期输出：2\n";
    vector<vector<int>> times2 = {{1, 2, 1}};
    cout << sol.networkDelayTime(times2, 2, 1) << "，"
         << "预期输出：1\n";
    vector<vector<int>> times3 = {{1, 2, 1}};
    cout << sol.networkDelayTime(times3, 2, 2) << "，"
         << "预期输出：-1\n";
    return 0;
}
