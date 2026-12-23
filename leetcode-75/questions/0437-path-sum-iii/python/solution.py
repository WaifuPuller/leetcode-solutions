class Solution:  # Define the class LeetCode calls.
    def pathSum(self, root, targetSum):  # Define the method and its input parameters.
        counts = {0: 1}  # Count the empty prefix once.
        def visit(node, total):  # Define a traversal with the current prefix sum.
            if not node:  # Stop at an empty node.
                return 0  # An empty subtree adds no paths.
            total += node.val  # Extend the prefix through this node.
            answer = counts.get(total - targetSum, 0)  # Count earlier prefixes that yield the target.
            counts[total] = counts.get(total, 0) + 1  # Record this prefix for descendants.
            answer += visit(node.left, total) + visit(node.right, total)  # Count paths ending in either subtree.
            counts[total] -= 1  # Remove this prefix when leaving the branch.
            return answer  # Return the total for this subtree.
        return visit(root, 0)  # Start with a zero prefix.
