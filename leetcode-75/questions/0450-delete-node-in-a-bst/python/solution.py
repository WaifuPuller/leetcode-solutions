class Solution:  # Define the class LeetCode calls.
    def deleteNode(self, root, key):  # Define the method and its input parameters.
        if not root:  # Stop at an empty subtree.
            return None  # Return the empty subtree.
        if key < root.val:  # Search left for a smaller key.
            root.left = self.deleteNode(root.left, key)  # Reconnect the updated left subtree.
        elif key > root.val:  # Search right for a larger key.
            root.right = self.deleteNode(root.right, key)  # Reconnect the updated right subtree.
        else:  # Handle a matching node.
            if not root.left:  # Check for a missing left child.
                return root.right  # Replace the node with its right child.
            if not root.right:  # Check for a missing right child.
                return root.left  # Replace the node with its left child.
            successor = root.right  # Start at the right subtree.
            while successor.left:  # Find its smallest node.
                successor = successor.left  # Move left.
            root.val = successor.val  # Copy the successor's value.
            root.right = self.deleteNode(root.right, successor.val)  # Delete the original successor.
        return root  # Return the updated root.
