from collections import deque  # Import an efficient queue.
class Solution:  # Define the class LeetCode calls.
    def rightSideView(self, root):  # Define the method and its input parameters.
        if not root:  # Handle an empty tree.
            return []  # Return no visible nodes.
        queue = deque([root])  # Queue the root.
        answer = []  # Create the result list.
        while queue:  # Process each level.
            size = len(queue)  # Save the current level size.
            for i in range(size):  # Visit exactly this level's nodes.
                node = queue.popleft()  # Remove the next node.
                if i == size - 1:  # Identify the rightmost node.
                    answer.append(node.val)  # Record its value.
                if node.left:  # Check the left child.
                    queue.append(node.left)  # Queue the left child.
                if node.right:  # Check the right child.
                    queue.append(node.right)  # Queue the right child.
        return answer  # Return the visible values.
