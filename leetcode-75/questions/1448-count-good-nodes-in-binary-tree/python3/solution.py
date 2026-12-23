class Solution:  # Define the class LeetCode calls.
    def goodNodes(self, root):  # Define the method and its input parameters.
        def visit(node, maximum):  # Define a helper with the largest ancestor value.
            if not node:  # Stop at an empty node.
                return 0  # Empty nodes contribute zero.
            good = 1 if node.val >= maximum else 0  # Count this node if it meets the condition.
            maximum = max(maximum, node.val)  # Update the maximum for descendants.
            return good + visit(node.left, maximum) + visit(node.right, maximum)  # Add good nodes from both children.
        return visit(root, float('-inf'))  # Start with no lower bound on the root.
