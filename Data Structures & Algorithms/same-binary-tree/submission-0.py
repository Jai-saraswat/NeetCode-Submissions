# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right

class Solution:
    def isSameTree(self, p: Optional[TreeNode], q: Optional[TreeNode]) -> bool:
        if not p and not q:
            return True
        if not p and q:
            return False
        if p and not q:
            return False
        self.equi = True
        def dfs(root1, root2): # left root right
            if not root1 and not root2:
                return
            if not root1 and root2:
                self.equi = False
                return
            if root1 and not root2:
                self.equi = False
                return
            if root1.val != root2.val:
                self.equi = False
                return
            dfs(root1.left, root2.left)
            dfs(root1.right, root2.right)
        dfs(p,q)
        return self.equi



            
        