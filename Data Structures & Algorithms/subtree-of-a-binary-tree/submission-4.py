# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right

class Solution:   
    def isSubtree(self, root: Optional[TreeNode], subRoot: Optional[TreeNode]) -> bool:
        if root is None and subRoot:
                return False
        elif (((root is None) and subRoot is None) or subRoot is None):
            return True
        def sametree(root1, root2):
            if root1 is None and root2 is None:
                return True
            if root1 is None or root2 is None:
                return False

            if root1.val != root2.val:
                return False
            return sametree(root1.left, root2.left) and sametree(root1.right, root2.right)

        def check(root1, root2):
            if root1 is None and root2 is None:
                return True
            if root1 is None or root2 is None:
                return False
            if root1.val == root2.val:
                if sametree(root1, root2):
                    return True
            return check(root1.left, root2) or check(root1.right, root2)
        return check(root, subRoot)
            
        