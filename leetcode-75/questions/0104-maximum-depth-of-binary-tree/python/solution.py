class Solution:  # Define the class LeetCode calls.
    def maxDepth(self, root):  # Define the method and its input parameters.
        if not root:  # An absent node contributes no depth.
            return 0  # Return zero for an empty tree.
        return 1 + max(self.maxDepth(root.left), self.maxDepth(root.right))  # Add this node to the deeper child path.
