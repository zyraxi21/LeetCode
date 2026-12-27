#pragma once

#include <cstddef>
#include <iostream>
#include <optional>
#include <queue>
#include <vector>

// LeetCode 单链表节点定义
struct ListNode
{
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

// LeetCode 二叉树节点定义
struct TreeNode
{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

// ---------------- 通用打印 ----------------

inline void printVec(const std::vector<int> &vals)
{
    std::cout << '[';
    for (std::size_t i = 0; i < vals.size(); i++)
    {
        if (i > 0)
            std::cout << ", ";
        std::cout << vals[i];
    }
    std::cout << ']';
}

// ---------------- 链表工具（仅适用于无环链表） ----------------

inline ListNode *buildList(const std::vector<int> &vals)
{
    ListNode dummy(0);
    ListNode *tail = &dummy;
    for (int v : vals)
    {
        tail->next = new ListNode(v);
        tail = tail->next;
    }
    return dummy.next;
}

inline std::vector<int> listToVec(ListNode *head)
{
    std::vector<int> res;
    while (head != nullptr)
    {
        res.push_back(head->val);
        head = head->next;
    }
    return res;
}

inline void printList(ListNode *head)
{
    printVec(listToVec(head));
    std::cout << '\n';
}

inline void freeList(ListNode *head)
{
    while (head != nullptr)
    {
        ListNode *next = head->next;
        delete head;
        head = next;
    }
}

// ---------------- 二叉树工具 ----------------

// 用法示例：buildTree({1, std::nullopt, 2, 3})，对应 LeetCode 的 [1, null, 2, 3]
inline TreeNode *buildTree(const std::vector<std::optional<int>> &vals)
{
    if (vals.empty() || !vals[0].has_value())
        return nullptr;

    TreeNode *root = new TreeNode(vals[0].value());
    std::queue<TreeNode *> q;
    q.push(root);
    std::size_t i = 1;

    while (!q.empty() && i < vals.size())
    {
        TreeNode *node = q.front();
        q.pop();

        if (i < vals.size() && vals[i].has_value())
        {
            node->left = new TreeNode(vals[i].value());
            q.push(node->left);
        }
        i++;

        if (i < vals.size() && vals[i].has_value())
        {
            node->right = new TreeNode(vals[i].value());
            q.push(node->right);
        }
        i++;
    }

    return root;
}

// 按 LeetCode 层序格式打印（自动去掉末尾多余的 null）
inline void printTree(TreeNode *root)
{
    if (root == nullptr)
    {
        std::cout << "[]\n";
        return;
    }

    std::vector<std::optional<int>> res;
    std::queue<TreeNode *> q;
    q.push(root);

    while (!q.empty())
    {
        TreeNode *node = q.front();
        q.pop();
        if (node != nullptr)
        {
            res.push_back(node->val);
            q.push(node->left);
            q.push(node->right);
        }
        else
        {
            res.push_back(std::nullopt);
        }
    }

    while (!res.empty() && !res.back().has_value())
        res.pop_back();

    std::cout << '[';
    for (std::size_t i = 0; i < res.size(); i++)
    {
        if (i > 0)
            std::cout << ", ";
        if (res[i].has_value())
            std::cout << res[i].value();
        else
            std::cout << "null";
    }
    std::cout << "]\n";
}

inline void freeTree(TreeNode *root)
{
    if (root == nullptr)
        return;
    freeTree(root->left);
    freeTree(root->right);
    delete root;
}