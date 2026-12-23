class Solution:  # Define the class used by LeetCode.
    def uniquePaths(self, m, n):  # Define the method and its parameters.
        ways = [1] * n  # Initialize the top row to one path per cell.
        for row in range(1, m):  # Process each remaining row.
            for col in range(1, n):  # The leftmost cell always has one path.
                ways[col] += ways[col - 1]  # Add paths from above and left.
        return ways[-1]  # Return the bottom-right count.
