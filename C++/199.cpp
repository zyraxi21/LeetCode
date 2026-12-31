/*
 * @lc app=leetcode.cn id=199 lang=cpp
 *
 * [199] 二叉树的右视图
 */

#include <bits/stdc++.h>
#include "lc_utils.h"

using namespace std;

// @lc code=start
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution
{
public:
    vector<int> rightSideView(TreeNode *root)
    {
        // 深度优先搜索
        vector<int> result;
        if (root == nullptr)
            return result;

        stack<pair<TreeNode *, int>> st;
        st.emplace(root, 0); // emplace() 帮你原地构造，push() 要先构造好

        while (!st.empty())
        {
            auto [node, depth] = st.top(); // 一次拆出节点和层数
            st.pop();

            if (depth == ssize(result)) // 可用 static_cast<int>(result.size()) 或 (int)result.size() 替换
                result.push_back(node->val);

            if (node->left != nullptr)
                st.emplace(node->left, depth + 1);

            if (node->right != nullptr)
                st.emplace(node->right, depth + 1);
        }

        return result;

        // 广度优先搜索
        // vector<int> result;
        // if (root == nullptr)
        //     return result;

        // queue<TreeNode *> search_queue;
        // search_queue.push(root);

        // while (!search_queue.empty())
        // {
        //     int queue_size = search_queue.size();
        //     result.push_back(search_queue.back()->val);

        //     for (int i = 0; i < queue_size; i++)
        //     {
        //         TreeNode *current = search_queue.front();
        //         search_queue.pop();

        //         if (current->left != nullptr)
        //             search_queue.push(current->left);

        //         if (current->right != nullptr)
        //             search_queue.push(current->right);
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

    auto runTest = [&](const vector<optional<int>> &input, const vector<int> &expected)
    {
        TreeNode *root = buildTree(input);
        vector<int> actual = sol.rightSideView(root);

        bool ok = (actual == expected);
        cout << (ok ? "[通过] " : "[错误] ") << "运行结果：";
        printVec(actual);
        if (!ok)
        {
            cout << " | 预期结果：";
            printVec(expected);
        }
        cout << '\n';

        freeTree(root);
    };

    runTest({1, 2, 3, nullopt, 5, nullopt, 4}, {1, 3, 4});
    runTest({1, 2, 3, 4, nullopt, nullopt, nullopt, 5}, {1, 3, 4, 5}); // 左子树比右子树更深
    runTest({1, nullopt, 3}, {1, 3});
    runTest({}, {});
    runTest({1}, {1});

    return 0;
}
