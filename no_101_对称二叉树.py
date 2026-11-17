# Definition for a binary tree node.
class TreeNode:
    def __init__(self, val=0, left=None, right=None):
        self.val = val
        self.left = left
        self.right = right


class Solution:
    def isSymmetric(self, root: TreeNode | None) -> bool:
        if not root:
            return True

        def checkSymmetric(
            left_node: TreeNode | None, right_node: TreeNode | None
        ) -> bool:
            if not left_node or not right_node:
                return left_node == right_node

            if left_node.val != right_node.val:
                return False

            return checkSymmetric(left_node.left, right_node.right) and checkSymmetric(
                left_node.right, right_node.left
            )

        return checkSymmetric(root.left, root.right)
