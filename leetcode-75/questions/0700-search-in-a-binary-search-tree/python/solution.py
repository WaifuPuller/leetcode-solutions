class Solution:  # Define the class LeetCode calls.
    def searchBST(self, root, val):  # Define the method and its input parameters.
        while root and root.val != val:  # Continue until a match or an empty node.
            root = root.left if val < root.val else root.right  # Choose the subtree that can contain the target.
        return root  # Return the matching node or null.
