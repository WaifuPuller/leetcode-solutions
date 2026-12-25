class Solution:  # Define the class LeetCode calls.
    def equalPairs(self, grid):  # Define the method and its input parameters.
        counts = {}  # Create a map of row sequences to counts.
        for row in grid:  # Visit each row.
            key = tuple(row)  # Convert the row to a tuple so it can be a map key.
            counts[key] = counts.get(key, 0) + 1  # Count this row's occurrences.
        answer = 0  # Initialize the number of matching pairs.
        for col in zip(*grid):  # Read each column as a tuple using zip.
            answer += counts.get(col, 0)  # Add the number of rows matching this column.
        return answer  # Return the total number of pairs.
