class Solution:  # Define the class LeetCode calls.
    def lowestCommonAncestor(self, root, p, q):  # Define the method and its input parameters.
        parents = {root: None}  # Map the root to its absent parent.
        stack = [root]  # Start a traversal at the root.
        while p not in parents or q not in parents:  # Continue until both targets have parents recorded.
            node = stack.pop()  # Remove a node.
            if node.left:  # Check its left child.
                parents[node.left] = node  # Record the child's parent.
                stack.append(node.left)  # Schedule the child.
            if node.right:  # Check its right child.
                parents[node.right] = node  # Record the child's parent.
                stack.append(node.right)  # Schedule the child.
        ancestors = set()  # Create a set of p's ancestors.
        while p:  # Climb from p to the root.
            ancestors.add(p)  # Record the current ancestor.
            p = parents[p]  # Move to its parent.
        while q not in ancestors:  # Climb from q until reaching a shared ancestor.
            q = parents[q]  # Move to the parent.
        return q  # Return the first shared ancestor.
