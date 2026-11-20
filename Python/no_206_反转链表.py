# Definition for singly-linked list.
class ListNode:
    def __init__(self, val=0, next=None):
        self.val = val
        self.next = next


class Solution:
    def reverseList(self, head: ListNode | None) -> ListNode | None:
        # 迭代法
        current = head # 初始化：将当前节点设为头节点
        previous = None # 初始化：将当前节点的上一节点设为空

        while current: # 遍历链表中每个节点
            next_temp = current.next # 临时记录下一节点，否则链表断开就找不到下一节点了
            current.next = previous # 反转操作：让当前节点指向上一节点
            previous = current # 上一节点前进一步
            current = next_temp # 当前节点前进一步

        return previous # 循环结束后 current 为空，previous 才是新的头节点

        # # 另一种递归法
        # if not head or not head.next:
        #     return head

        # new_head = self.reverseList(head.next)

        # head.next.next = head
        # head.next = None

        # return new_head

        # # 递归法
        # if head is None:
        #     return None

        # if head.next is None:
        #     return head

        # def check(node, previous):
        #     if node.next:
        #         new_head = check(node.next, node)
        #     else:
        #         new_head = node

        #     node.next = previous
        #     return new_head

        # return check(head, None)
