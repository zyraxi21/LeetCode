from collections import deque


# Definition for a binary tree node.
class TreeNode:
    def __init__(self, val=0, left=None, right=None):
        self.val = val
        self.left = left
        self.right = right


class Solution:
    def isSymmetric(self, root: TreeNode | None) -> bool:
        # 迭代写法（广度优先）
        if not root:
            return True

        queue = deque([root.left, root.right])

        while queue:
            left_node = queue.popleft()
            right_node = queue.popleft()

            if not left_node or not right_node:
                if left_node != right_node:
                    return False
                continue

            if left_node.val != right_node.val:
                return False

            queue.append(left_node.left)
            queue.append(right_node.right)
            queue.append(left_node.right)
            queue.append(right_node.left)

        return True

        # # 迭代写法（深度优先）
        # if not root:
        #     return True

        # stack = [root.left, root.right]

        # while stack:
        #     right_node = stack.pop()
        #     left_node = stack.pop()

        #     if not left_node or not right_node:
        #         if left_node != right_node:
        #             return False
        #         continue

        #     if left_node.val != right_node.val:
        #         return False

        #     stack.append(left_node.left)
        #     stack.append(right_node.right)
        #     stack.append(left_node.right)
        #     stack.append(right_node.left)

        # return True

        # # 递归写法
        # if not root:
        #     return True

        # def checkSymmetric(
        #     left_node: TreeNode | None, right_node: TreeNode | None
        # ) -> bool:
        #     if not left_node or not right_node:
        #         return left_node == right_node

        #     if left_node.val != right_node.val:
        #         return False

        #     return checkSymmetric(left_node.left, right_node.right) and checkSymmetric(
        #         left_node.right, right_node.left
        #     )

        # return checkSymmetric(root.left, root.right)
