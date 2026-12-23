from collections import deque  # Import an efficient queue.
class Solution:  # Define the class LeetCode calls.
    def maxLevelSum(self, root):  # Define the method and its input parameters.
        queue = deque([root])  # Start with the root.
        level = 0  # Initialize the level number.
        best_level = 1  # Default to the first level.
        best_sum = float('-inf')  # Allow negative sums by starting at minus infinity.
        while queue:  # Process levels in order.
            level += 1  # Advance the level number.
            total = 0  # Reset the level sum.
            for _ in range(len(queue)):  # Visit the current level's nodes.
                node = queue.popleft()  # Remove a node.
                total += node.val  # Add its value.
                if node.left:  # Check the left child.
                    queue.append(node.left)  # Queue it.
                if node.right:  # Check the right child.
                    queue.append(node.right)  # Queue it.
            if total > best_sum:  # Check for a strictly better sum.
                best_sum = total  # Save the sum.
                best_level = level  # Save its level.
        return best_level  # Return the earliest best level.
