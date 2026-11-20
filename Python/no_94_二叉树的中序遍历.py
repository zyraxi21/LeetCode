# Definition for a binary tree node.
class TreeNode:
    def __init__(self, val=0, left=None, right=None):
        self.val = val
        self.left = left
        self.right = right


class Solution:
    def inorderTraversal(self, root: TreeNode | None) -> list[int]:
        # 迭代算法（栈）
        result = []
        stack = []
        node = root

        while node or stack:
            if node:
                stack.append(node)
                node = node.left
                continue

            node = stack.pop()
            result.append(node.val)

            node = node.right

        return result

        # # 迭代算法（没用到栈）
        # result = []
        # node = root
        # parent = {node: None}
        # checked = set()

        # while node:
        #     if node.left and node.left not in parent:
        #         parent[node.left] = node
        #         node = node.left
        #         continue

        #     if node not in checked:
        #         result.append(node.val)
        #         checked.add(node)

        #     if node.right and node.right not in parent:
        #         parent[node.right] = node
        #         node = node.right
        #         continue

        #     node = parent[node]

        # return result

        # # 递归算法
        # result = []

        # def traverse(node):
        #     if not node:
        #         return

        #     traverse(node.left)

        #     result.append(node.val)

        #     traverse(node.right)

        # traverse(root)

        # return result
