# Definition for singly-linked list.
class ListNode:
    def __init__(self, val=0, next=None):
        self.val = val
        self.next = next


class Solution:
    def mergeTwoLists(
        self, list1: ListNode | None, list2: ListNode | None
    ) -> ListNode | None:
        # 假节点法
        head = ListNode()
        current = head

        while list1 and list2:
            if list1.val <= list2.val:
                current.next = list1
                list1 = list1.next
            else:
                current.next = list2
                list2 = list2.next

            current = current.next

        current.next = list1 if list1 else list2
        return head.next

        # 又绕又痛苦的方法
        # if not list1:
        #     return list2
        # if not list2:
        #     return list1

        # # 新链表的头节点，取两个原链表头节点中值较小的那个
        # if list1.val <= list2.val:
        #     head = list1
        #     list1 = list1.next
        # else:
        #     head = list2
        #     list2 = list2.next

        # node = head
        # while node:
        #     if list1 and list2:  # list1 和 list2 都存在

        #         if list1.val <= list2.val:  # 谁更小 node 就连谁
        #             node.next = list1
        #             list1 = list1.next
        #         else:
        #             node.next = list2
        #             list2 = list2.next

        #     elif list1:  # 只有 list1 存在
        #         node.next = list1  # node 连到 list1
        #         list1 = list1.next

        #     elif list2:  # 只有 list2 存在或两个都不存在
        #         node.next = list2  # node 连到 list2
        #         list2 = list2.next

        #     else:
        #         node.next = None

        #     node = node.next

        # return head
