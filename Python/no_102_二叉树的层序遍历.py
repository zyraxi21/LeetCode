from collections import deque


# Definition for a binary tree node.
class TreeNode:
    def __init__(self, val=0, left=None, right=None):
        self.val = val
        self.left = left
        self.right = right


class Solution:
    def levelOrder(self, root: TreeNode | None) -> list[list[int]]:
        if not root:
            return []

        queue = deque([root])
        result = []

        while queue:
            level = []
            num = len(queue)

            for _ in range(num):
                current = queue.popleft()
                level.append(current.val)

                if current.left:
                    queue.append(current.left)
                if current.right:
                    queue.append(current.right)

            result.append(level)

        return result

        # 没看完题写出来的，把 None 当占位符用了
        # if not root:
        #     return []

        # queue = deque([root])
        # result = []
        # num = 1

        # while not all(x is None for x in queue):
        #     level = []
        #     for _ in range(num):
        #         current = queue.popleft()
        #         if not current:
        #             level.append(None)
        #             queue += [None, None]
        #             continue
        #         queue.append(current.left)
        #         queue.append(current.right)
        #         level.append(current.val)
        #     num *= 2
        #     result.append(level)

        # return result
