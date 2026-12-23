class Solution:  # Define the class LeetCode calls.
    def lowestCommonAncestor(self, root, p, q):  # Define the method and its input parameters.
        if not root or root == p or root == q:  # Stop at an empty node or either target.
            return root  # Return the found node.
        left = self.lowestCommonAncestor(root.left, p, q)  # Search the left subtree.
        right = self.lowestCommonAncestor(root.right, p, q)  # Search the right subtree.
        if left and right:  # Check whether both sides contain a target.
            return root  # The current node joins the two paths.
        return left if left else right  # Return the nonempty search result.
