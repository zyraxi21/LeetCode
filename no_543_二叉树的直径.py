# Definition for a binary tree node.
class TreeNode:
    def __init__(self, val=0, left=None, right=None):
        self.val = val
        self.left = left
        self.right = right


class Solution:
    def diameterOfBinaryTree(self, root: TreeNode | None) -> int:
        # 递归写法
        max_length = 0  # 将结果初始化为 0，避免空树报错

        # 给定二叉树根节点，求其最大深度
        def get_max_depth(node: TreeNode | None) -> int:
            if not node:
                return 0

            nonlocal max_length

            left = get_max_depth(node.left)  # 求左子树最大深度
            right = get_max_depth(node.right)  # 求右子树最大深度

            # 若该二叉树的直径最大，则将其作为最终结果
            max_length = max(max_length, left + right)

            return max(left, right) + 1

        get_max_depth(root)

        return max_length
