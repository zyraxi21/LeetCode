/*
 * @lc app=leetcode.cn id=19 lang=cpp
 *
 * [19] 删除链表的倒数第 N 个结点
 */

#include <bits/stdc++.h>
#include "lc_utils.h"

using namespace std;

// @lc code=start
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution
{
public:
    ListNode *removeNthFromEnd(ListNode *head, int n)
    {
        // 方法二：一次扫描
        ListNode dummy(0, head);
        ListNode *fast = &dummy;
        ListNode *slow = &dummy;

        for (int i = 0; i < n; i++)
            fast = fast->next;

        while (fast->next != nullptr)
        {
            fast = fast->next;
            slow = slow->next;
        }

        ListNode *temp = slow->next;
        slow->next = temp->next;
        delete temp;
        temp = nullptr;

        return dummy.next;

        // 方法一（两次扫描）
        // ListNode dummy(0, head);
        // ListNode *current;
        // current = &dummy;
        // int sz = 0;

        // while (current->next != nullptr)
        // {
        //     current = current->next;
        //     sz++;
        // }

        // current = &dummy;

        // for (int i = 0; i < sz - n; i++)
        //     current = current->next;

        // ListNode *temp = current->next;
        // current->next = temp->next;
        // delete temp;
        // temp = nullptr;

        // return dummy.next;
    }
};
// @lc code=end

int main()
{
    system("chcp 65001 > nul");
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    Solution sol;

    auto runTest = [&](const vector<int> &input, int n, const vector<int> &expected)
    {
        ListNode *head = buildList(input);
        ListNode *res = sol.removeNthFromEnd(head, n);
        vector<int> actual = listToVec(res);

        bool ok = (actual == expected);
        cout << (ok ? "[PASS] " : "[FAIL] ") << "actual: ";
        printVec(actual);
        if (!ok)
        {
            cout << " | expected: ";
            printVec(expected);
        }
        cout << '\n';

        freeList(res);
    };

    runTest({1, 2, 3, 4, 5}, 2, {1, 2, 3, 5});
    runTest({1}, 1, {});
    runTest({1, 2}, 1, {1});
    runTest({1, 2}, 2, {2}); // 删除头节点的边界用例

    return 0;
}
