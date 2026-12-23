class Solution:  # Define the class used by LeetCode.
    def tribonacci(self, n):  # Define the method and its parameters.
        if n == 0:  # Handle the first base value.
            return 0  # T(0) is zero.
        if n <= 2:  # Handle the next two base values.
            return 1  # Both values are one.
        a, b, c = 0, 1, 1  # Store T(0), T(1), and T(2).
        for index in range(3, n + 1):  # Compute each index through n.
            a, b, c = b, c, a + b + c  # Shift the three consecutive values.
        return c  # Return T(n).
