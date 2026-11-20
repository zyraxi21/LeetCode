# Definition for a binary tree node.
class TreeNode:
    def __init__(self, val=0, left=None, right=None):
        self.val = val
        self.left = left
        self.right = right


class Solution:
    def sortedArrayToBST(self, nums: list[int]) -> TreeNode | None:
        if not nums:
            return None

        def create_BST(left_index, right_index):
            # 边界条件：左索引号比右索引号还大（索引号加减 1 排除中点导致的），说明已经分到最后一个数了
            if left_index > right_index:
                return None

            # 分治思想，不断一分为二，用中点作为根节点
            middle = (left_index + right_index) // 2  # 整除用 // 表示，向下（负无穷）取整

            node = TreeNode(nums[middle])  # 创建新节点
            node.left = create_BST(left_index, middle - 1)  # 索引要 -1 排除中点，递归创建子节点
            node.right = create_BST(middle + 1, right_index)
            return node

        return create_BST(0, len(nums) - 1)  # 索引号从 0 开始，所以比数组长度少 1
