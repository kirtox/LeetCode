# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
class Solution:
    def isValidBST(self, root: TreeNode | None) -> bool:
        
        def isValidNode(node, left_boundary, right_boundary):
            if not node:
                return True
            
            if not (left_boundary < node.val and node.val < right_boundary):
                return False
            
            return isValidNode(node.left, left_boundary, node.val) and isValidNode(node.right, node.val, right_boundary)
        
        return isValidNode(root, -2**32, 2**32)

# O(n) time complexity, O(h) space complexity