class Solution:  # Define the class LeetCode calls.
    def longestZigZag(self, root):  # Define the method and its input parameters.
        best = [0]  # Use a one-item list to share the best length with the helper.
        def visit(node):  # Define a helper returning left-starting and right-starting lengths.
            if not node:  # Handle a missing child.
                return -1, -1  # Use minus one so a leaf has zero edges.
            left = visit(node.left)[1] + 1  # Take a left edge then a right-starting path.
            right = visit(node.right)[0] + 1  # Take a right edge then a left-starting path.
            best[0] = max(best[0], left, right)  # Update the best length.
            return left, right  # Return both lengths.
        visit(root)  # Traverse the tree.
        return best[0]  # Return the largest length.
