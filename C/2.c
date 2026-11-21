#include <stdlib.h>

struct ListNode
{
    int val;
    struct ListNode *next;
};

struct ListNode *addTwoNumbers(struct ListNode *l1, struct ListNode *l2)
{
    int val;
    int carry = 0;
    struct ListNode result;
    result.next = NULL;
    struct ListNode *current = &result;

    while (l1 != NULL || l2 != NULL || carry == 1)
    {
        // 三目运算符，可省去 if 分支的时间
        int v1 = (l1 != NULL) ? l1->val : 0;
        int v2 = (l2 != NULL) ? l2->val : 0;

        val = v1 + v2 + carry;

        carry = val / 10;

        current->next = (struct ListNode *)malloc(sizeof(struct ListNode));
        current = current->next;
        current->val = val % 10;
        current->next = NULL;

        l1 = (l1 != NULL) ? l1->next : NULL;
        l2 = (l2 != NULL) ? l2->next : NULL;
    }
    return result.next;
}

// 0 ms 示例代码
// struct ListNode *addTwoNumbers(struct ListNode *l1, struct ListNode *l2)
// {
//     struct ListNode *head = NULL;
//     struct ListNode *tail = NULL;
//     int carry = 0;
//     while (l1 || l2 || carry)
//     {
//         int sum = carry;
//         if (l1)
//         {
//             sum += l1->val;
//             l1 = l1->next;
//         }
//         if (l2)
//         {
//             sum += l2->val;
//             l2 = l2->next;
//         }
//         if (head == NULL)
//         {
//             head = malloc(sizeof(struct ListNode));
//             head->val = sum % 10;
//             head->next = NULL;
//             tail = head;
//             carry = sum / 10;
//         }
//         else
//         {
//             tail->next = malloc(sizeof(struct ListNode));
//             tail = tail->next;
//             tail->val = sum % 10;
//             carry = sum / 10;
//             tail->next = NULL;
//         }
//     }
//     return head;
// }