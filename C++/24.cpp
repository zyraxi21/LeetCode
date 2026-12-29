/*
 * @lc app=leetcode.cn id=24 lang=cpp
 *
 * [24] 两两交换链表中的节点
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
    ListNode *swapPairs(ListNode *head)
    {
        // 方法一：迭代法，空间复杂度 O(1)
        ListNode dummy(0, head);
        ListNode *previous = &dummy; // 这里的 * 号仅代表类型说明，不是解引用的意思，所以可以直接赋值

        while (previous->next != nullptr && previous->next->next != nullptr)
        {
            ListNode *first;
            ListNode *second;
            first = previous->next;
            second = first->next;
            first->next = second->next;
            second->next = first;

            previous->next = second;
            previous = first;
        }

        return dummy.next;

        // 方法二：递归法，空间复杂度 O(n)
        // if (head == nullptr || head->next == nullptr)
        //     return head;

        // ListNode *temp = head->next;
        // head->next = swapPairs(temp->next);
        // temp->next = head;
        // return temp;
    }
};
// @lc code=end

int main()
{
    system("chcp 65001 > nul");
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    Solution sol;

    auto runTest = [&](const vector<int> &input, const vector<int> &expected)
    {
        ListNode *head = buildList(input);
        ListNode *res = sol.swapPairs(head);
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

    runTest({1, 2, 3, 4}, {2, 1, 4, 3});
    runTest({1, 2, 3}, {2, 1, 3});
    runTest({1}, {1});
    runTest({}, {});

    return 0;
}
