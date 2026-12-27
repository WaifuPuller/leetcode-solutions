# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def sumSubarrayMins(self, arr):
        # Store indices in increasing value order.
        stack = []
        # Start the sum at zero.
        total = 0
        n = len(arr)
        # Include a final position to empty the stack.
        for right in range(n + 1):
            # Pop values that are too large or equal.
            while stack and (right == n or arr[stack[-1]] >= arr[right]):
                # Remove the index whose contribution is ready.
                middle = stack.pop()
                # Find the previous strictly smaller index.
                left = stack[-1] if stack else -1
                # Count all endpoint choices for this minimum.
                total += arr[middle] * (middle - left) * (right - middle)
            # Only push real array indices.
            if right < n:
                stack.append(right)
        # Keep the required remainder.
        return total % 1000000007