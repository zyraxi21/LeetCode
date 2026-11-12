# Definition for singly-linked list.
class ListNode:
    def __init__(self, val=0, next=None):
        self.val = val
        self.next = next


class Solution:
    def isPalindrome(self, head: ListNode | None) -> bool:
        # O(n) 时间复杂度，O(1) 空间复杂度方法（双指针）
        # 定义链表反转函数
        def reverse(node):
            previous = None
            while node:
                next_temp = node.next
                node.next = previous
                previous = node
                node = next_temp
            
            return previous # 返回反转后的头节点
        
        fast = slow = head
        while fast and fast.next: # 双指针法快速找链表中间点
            fast = fast.next.next
            slow = slow.next

        if fast: # 长度为奇数的链表当前 slow 指针停在正中间，需要往后走一步才能作为后半部分链表的头节点
            slow = slow.next
        
        # 反转后半部分链表
        latter_head = reverse(slow) 

        former = head
        latter = latter_head
        result = True
        while latter: # 前半部分链表的尾节点还指向后半部分链表反转前的头节点，所以看 latter
            if former.val != latter.val:
                result = False
                break
            former = former.next
            latter = latter.next

        # # 复原链表（可选）
        # reverse(latter_head)

        return result

        # # 普通方法
        # values = [] # 创建一个列表，把链表中每个节点的值存下来
        # node = head
        # while node:
        #     values.append(node.val) # 保存每个节点的值
        #     node = node.next
        # return values == values[::-1] # 若列表反转后与原列表相同，即为回文列表，返回 True，否则返回 False。
