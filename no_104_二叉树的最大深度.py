# Definition for a binary tree node.
class TreeNode:
    def __init__(self, val=0, left=None, right=None):
        self.val = val
        self.left = left
        self.right = right


class Solution:
    def maxDepth(self, root: TreeNode | None) -> int:
        # 自底向上
        # def get_depth(node):
        #     if not node:
        #         return 0

        #     left_max = get_depth(node.left)
        #     right_max = get_depth(node.right)

        #     return max(left_max, right_max) + 1

        # return get_depth(root)

        # 广度优先搜索
        if not root:
            return 0
        
        depth = 0
        queue = [root]

        while queue:
            size = len(queue)
            depth += 1
            for i in range(size):
                node = queue.pop(0)
                if node.left:
                    queue.append(node.left)
                if node.right:
                    queue.append(node.right)
        
        return depth

            
