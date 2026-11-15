from no_94_二叉树的中序遍历 import Solution


# Definition for a binary tree node.
class TreeNode:
    def __init__(self, val=0, left=None, right=None):
        self.val = val
        self.left = left
        self.right = right


# 辅助函数：通过列表构造二叉树（LeetCode 的层序遍历格式）
def build_tree(values):
    if not values:
        return None

    root = TreeNode(values[0])
    queue = [root]
    i = 1

    while queue and i < len(values):
        node = queue.pop(0)

        # 构造左孩子
        if i < len(values) and values[i] is not None:
            node.left = TreeNode(values[i])
            queue.append(node.left)
        i += 1

        # 构造右孩子
        if i < len(values) and values[i] is not None:
            node.right = TreeNode(values[i])
            queue.append(node.right)
        i += 1

    return root


# 4. 本地测试入口
if __name__ == "__main__":
    sol = Solution()

    # 构造测试用例
    # 示例 1：空树
    root1 = build_tree([])

    # 示例 2：单节点树
    root2 = build_tree([1])

    # 示例 3：LeetCode 示例 [1, null, 2, 3]
    # 树的结构：
    #   1
    #    \
    #     2
    #    /
    #   3
    root3 = build_tree([1, None, 2, 3])

    # 示例 4：一个完全二叉树 [4, 2, 6, 1, 3, 5, 7]
    # 树的结构：
    #       4
    #     /   \
    #    2     6
    #   / \   / \
    #  1   3 5   7
    root4 = build_tree([4, 2, 6, 1, 3, 5, 7])

    # 自动校验对错
    assert sol.inorderTraversal(root1) == []
    assert sol.inorderTraversal(root2) == [1]
    assert sol.inorderTraversal(root3) == [1, 3, 2]
    assert sol.inorderTraversal(root4) == [1, 2, 3, 4, 5, 6, 7]

