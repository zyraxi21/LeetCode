# Definition for singly-linked list.
class ListNode:
    def __init__(self, x):
        self.val = x
        self.next = None


class Solution:
    def getIntersectionNode(
        self, headA: ListNode, headB: ListNode
    ) -> Optional[ListNode]:
        # 双指针解法
        pointer_a = headA
        pointer_b = headB

        while pointer_a != pointer_b:
            # 条件表达式
            pointer_a = pointer_a.next if pointer_a else headB
            pointer_b = pointer_b.next if pointer_b else headA

            # 等价写法
            # if not pointer_a:
            #     pointer_a = headB
            # else:
            #     pointer_a = pointer_a.next
            # if not pointer_b:
            #     pointer_b = headA
            # else:
            #     pointer_b = pointer_b.next

        return pointer_a

        # 直观解法（集合）
        # if headA is None or headB is None:
        #     return None

        # A = set()
        # node = headA
        # while node:
        #     A.add(node)
        #     node = node.next

        # node = headB
        # while node:
        #     if node in A:
        #         return node
        #     node = node.next

        # return None
