/*
 * @lc app=leetcode.cn id=148 lang=cpp
 *
 * [148] 排序链表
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
private:
    // 复用 21 题代码
    static ListNode *mergeTwoLists(ListNode *list1, ListNode *list2)
    {
        ListNode dummy;
        ListNode *current = &dummy;

        while (list1 != nullptr && list2 != nullptr)
        {
            if (list1->val <= list2->val)
            {
                current->next = list1;
                list1 = list1->next;
            }
            else
            {
                current->next = list2;
                list2 = list2->next;
            }
            current = current->next;
        }
        current->next = list1 != nullptr ? list1 : list2;
        return dummy.next;
    }

public:
    ListNode *sortList(ListNode *head)
    {
        // 正经方法，只改 next 指针
        if (head == nullptr || head->next == nullptr)
            return head;

        ListNode *fast = head->next;
        ListNode *slow = head;

        while (fast->next != nullptr && fast->next->next != nullptr)
        {
            slow = slow->next;
            fast = fast->next->next;
        }

        ListNode *middle = slow->next; // 新建一个 middle，避免复用语义变了的指针名
        slow->next = nullptr;

        return mergeTwoLists(sortList(head), sortList(middle));

        // 逃课
        // ListNode *current = head;
        // vector<int> data;

        // while (current != nullptr)
        // {
        //     data.push_back(current->val);
        //     current = current->next;
        // }

        // sort(data.begin(), data.end());
        // current = head;

        // for (int value : data)
        // {
        //     current->val = value;
        //     current = current->next;
        // }

        // return head;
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
        ListNode *res = sol.sortList(head);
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

    runTest({-1, 5, 3, 4, 0}, {-1, 0, 3, 4, 5});
    runTest({4, 2, 1, 3}, {1, 2, 3, 4});
    runTest({}, {});

    return 0;
}
