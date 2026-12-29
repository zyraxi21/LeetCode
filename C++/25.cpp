/*
 * @lc app=leetcode.cn id=25 lang=cpp
 *
 * [25] K 个一组翻转链表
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
    ListNode *reverseKGroup(ListNode *head, int k)
    {
        // 优化版：复用 206 题已有方法
        if (k == 1)
            return head;

        ListNode dummy(0, head);
        ListNode *group_previous = &dummy;

        while (group_previous->next != nullptr)
        {
            ListNode *last = group_previous;
            for (int i = 0; i < k; i++)
            {
                if (last->next != nullptr)
                    last = last->next;
                else
                    return dummy.next;
            }

            ListNode *current = group_previous->next;
            ListNode *group_head = current;
            ListNode *previous = last->next;

            for (int i = 0; i < k; i++)
            {
                ListNode *temp = current->next;
                current->next = previous;
                previous = current;
                current = temp;
            }

            group_previous->next = last; // 或者 previous
            group_previous = group_head;
        }

        return dummy.next;

        // 初版
        // if (k == 1)
        //     return head;

        // ListNode dummy(0, head);
        // ListNode *previous = &dummy;

        // while (previous->next != nullptr)
        // {
        //     ListNode *last = previous;
        //     for (int i = 0; i < k; i++)
        //     {
        //         if (last->next != nullptr)
        //             last = last->next;
        //         else
        //             return dummy.next;
        //     }

        //     ListNode *first = previous->next;
        //     ListNode *original_first = previous->next;
        //     ListNode *second = first->next;
        //     ListNode *temp;

        //     first->next = last->next;
        //     temp = second->next;
        //     second->next = first;

        //     for (int i = 2; i < k; i++)
        //     {
        //         first = second;
        //         second = temp;
        //         temp = second->next;
        //         second->next = first;
        //     }

        //     previous->next = last;
        //     previous = original_first;
        // }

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

    auto runTest = [&](const vector<int> &input, int k, const vector<int> &expected)
    {
        ListNode *head = buildList(input);
        ListNode *res = sol.reverseKGroup(head, k);
        vector<int> actual = listToVec(res);

        bool ok = (actual == expected);
        cout << (ok ? "[通过] " : "[错误] ") << "运行结果：";
        printVec(actual);
        if (!ok)
        {
            cout << " | 预期结果：";
            printVec(expected);
        }
        cout << '\n';

        freeList(res);
    };

    runTest({1, 2, 3, 4, 5}, 2, {2, 1, 4, 3, 5});
    runTest({1, 2, 3, 4, 5}, 3, {3, 2, 1, 4, 5});

    return 0;
}
