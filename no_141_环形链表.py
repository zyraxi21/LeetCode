# Definition for singly-linked list.
class ListNode:
    def __init__(self, x):
        self.val = x
        self.next = None


class Solution:
    def hasCycle(self, head: ListNode | None) -> bool:
        # **标准**空间复杂度 O(1) 解法：快慢指针法

        fast = slow = head
        while fast and fast.next:
            fast = fast.next.next
            slow = slow.next

            if fast == slow:
                return True

        return False


        # # **脑洞**空间复杂度 O(1) 解法：成环的链表反转后末尾节点就是原来的头节点
        # if not head:
        #     return False
        # if not head.next:
        #     return False
        
        # current = head # 初始化：将当前节点设为头节点
        # previous = None # 初始化：将当前节点的上一节点设为空

        # while current: # 遍历链表中每个节点
        #     next_temp = current.next # 临时记录下一节点，否则链表断开就找不到下一节点了
        #     current.next = previous # 反转操作：让当前节点指向上一节点
        #     previous = current # 上一节点前进一步
        #     current = next_temp # 当前节点前进一步
            
        # return previous == head
        
        
        # 直观解法
        # node = head
        # checked = set()
        # while node:
        #     if node in checked:
        #         return True

        #     checked.add(node)
        #     node = node.next

        # return False
