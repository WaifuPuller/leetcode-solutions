class Solution:  # Define the class used by LeetCode.
    def numTilings(self, n):  # Define the method and its parameters.
        if n <= 2:  # Handle the three initial board sizes.
            return [1, 1, 2][n]  # Look up f(n).
        a, b, c = 1, 1, 2  # Store f(0), f(1), and f(2).
        for width in range(3, n + 1):  # Build counts through width n.
            a, b, c = b, c, (2 * c + a) % 1000000007  # Apply the recurrence and shift.
        return c  # Return the count for width n.
