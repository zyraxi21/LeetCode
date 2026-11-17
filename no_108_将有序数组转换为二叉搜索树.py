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
            if left_index > right_index:
                return None

            middle = (left_index + right_index) // 2

            node = TreeNode(nums[middle])
            node.left = create_BST(left_index, middle - 1)
            node.right = create_BST(middle + 1, right_index)
            return node

        return create_BST(0, len(nums) - 1)
