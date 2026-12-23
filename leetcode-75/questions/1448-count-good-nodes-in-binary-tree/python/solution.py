class Solution:  # Define the class LeetCode calls.
    def goodNodes(self, root):  # Define the method and its input parameters.
        if not root:  # Handle an empty tree.
            return 0  # An empty tree has no good nodes.
        stack = [(root, root.val)]  # Store the root and its path maximum.
        count = 0  # Initialize the count.
        while stack:  # Process pending nodes.
            node, maximum = stack.pop()  # Read a node and its ancestor maximum.
            if node.val >= maximum:  # Check whether this node is good.
                count += 1  # Count it.
            maximum = max(maximum, node.val)  # Update the maximum for its children.
            if node.left:  # Check for a left child.
                stack.append((node.left, maximum))  # Save the left child with the path maximum.
            if node.right:  # Check for a right child.
                stack.append((node.right, maximum))  # Save the right child with the path maximum.
        return count  # Return the count.
