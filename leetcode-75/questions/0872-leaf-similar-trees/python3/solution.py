class Solution:  # Define the class LeetCode calls.
    def leafSimilar(self, root1, root2):  # Define the method and its input parameters.
        def collect(node, leaves):  # Define a helper that gathers leaves.
            if not node:  # Stop at an empty child.
                return  # Return without adding a leaf.
            if not node.left and not node.right:  # Identify a leaf by its missing children.
                leaves.append(node.val)  # Record its value.
                return  # Stop at this leaf.
            collect(node.left, leaves)  # Visit the left subtree first.
            collect(node.right, leaves)  # Visit the right subtree next.
        first = []  # Create the first leaf list.
        second = []  # Create the second leaf list.
        collect(root1, first)  # Collect leaves from the first tree.
        collect(root2, second)  # Collect leaves from the second tree.
        return first == second  # Compare the sequences.
