from collections import deque  # Import an efficient queue.
class Solution:  # Define the class LeetCode calls.
    def orangesRotting(self, grid):  # Define the method and its input parameters.
        rows, cols = len(grid), len(grid[0])  # Read grid dimensions.
        queue = deque()  # Create a queue of rotten oranges.
        fresh = 0  # Initialize the fresh count.
        for r in range(rows):  # Scan rows.
            for c in range(cols):  # Scan columns.
                if grid[r][c] == 2:  # Identify a rotten orange.
                    queue.append((r, c))  # Queue it as a source.
                elif grid[r][c] == 1:  # Identify a fresh orange.
                    fresh += 1  # Count it.
        minutes = 0  # Initialize elapsed time.
        while queue and fresh:  # Continue while rot can spread.
            for _ in range(len(queue)):  # Process exactly one minute's sources.
                r, c = queue.popleft()  # Remove a rotten orange.
                for dr, dc in [(1, 0), (-1, 0), (0, 1), (0, -1)]:  # Try four directions.
                    nr, nc = r + dr, c + dc  # Calculate neighbor coordinates.
                    if 0 <= nr < rows and 0 <= nc < cols and grid[nr][nc] == 1:  # Check for a fresh neighbor.
                        grid[nr][nc] = 2  # Mark it rotten immediately.
                        fresh -= 1  # Decrease the fresh count.
                        queue.append((nr, nc))  # Queue it for the next minute.
            minutes += 1  # Advance the clock.
        return minutes if fresh == 0 else -1  # Return elapsed time or minus one.
