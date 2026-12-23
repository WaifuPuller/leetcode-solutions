class Solution:  # Define the class LeetCode calls.
    def longestZigZag(self, root):  # Define the method and its input parameters.
        if not root:  # Handle an empty tree.
            return 0  # An empty tree has no edges.
        stack = [(root, 0, 0)]  # Store each node and the lengths arriving from both directions.
        best = 0  # Initialize the longest path.
        while stack:  # Process pending nodes.
            node, left, right = stack.pop()  # Read the node and its two path lengths.
            best = max(best, left, right)  # Update the longest length.
            if node.left:  # Check for a left child.
                stack.append((node.left, right + 1, 0))  # Extend the path that last moved right.
            if node.right:  # Check for a right child.
                stack.append((node.right, 0, left + 1))  # Extend the path that last moved left.
        return best  # Return the longest length.
