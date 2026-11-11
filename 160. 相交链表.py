# Definition for singly-linked list.
class ListNode:
    def __init__(self, x):
        self.val = x
        self.next = None


class Solution:
    def getIntersectionNode(
        self, headA: ListNode, headB: ListNode
    ) -> Optional[ListNode]:

        if headA is None or headB is None:
            return None

        A = set()
        node = headA
        while node:
            A.add(node)
            node = node.next

        node = headB
        while node:
            if node in A:
                return node
            node = node.next

        return None
