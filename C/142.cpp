/*
 * @lc app=leetcode.cn id=142 lang=cpp
 *
 * [142] 环形链表 II
 */
#include <bits/stdc++.h>

using namespace std;

struct ListNode
{
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(NULL) {}
};

// @lc code=start
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution
{
public:
    ListNode *detectCycle(ListNode *head)
    {
        // O(1) 空间写法：双指针
        ListNode *fast = head;
        ListNode *slow = head;

        while (fast != nullptr && fast->next != nullptr)
        {
            fast = fast->next->next;
            slow = slow->next;

            if (fast == slow)
            {
                fast = head;
                while (fast != slow)
                {
                    fast = fast->next;
                    slow = slow->next;
                }
                return fast;
            }
        }

        return nullptr;

        // O(n) 空间写法
        // if (head == NULL)
        // {
        //     return NULL;
        // }
        // ListNode *current = head;
        // unordered_set<ListNode *> history;
        // while (current != NULL)
        // {
        //     if (!history.contains(current))
        //     {
        //         history.insert(current);
        //         current = current->next;
        //     }
        //     else
        //     {
        //         return current;
        //     }
        // }
        // return NULL;
    }
};
// @lc code=end
