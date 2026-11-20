# Definition for a binary tree root.
class Treeroot:
    def __init__(self, val=0, left=None, right=None):
        self.val = val
        self.left = left
        self.right = right


class Solution:
    def invertTree(self, root: Treeroot | None) -> Treeroot | None:
        
        if not root:
            return root
            
        # 先递归再赋值跟先赋值再递归都行，对此题没区别
        self.invertTree(root.left)
        self.invertTree(root.right)

        # Python 中多元赋值是先算好，再一起赋值，交换时无需引入 temp
        root.left, root.right = root.right, root.left
        
        return root

    

