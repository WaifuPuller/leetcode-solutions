from collections import deque  # Import an efficient queue.
class Solution:  # Define the class LeetCode calls.
    def nearestExit(self, maze, entrance):  # Define the method and its input parameters.
        rows, cols = len(maze), len(maze[0])  # Read the maze dimensions.
        r, c = entrance  # Read the entrance coordinates.
        queue = deque([(r, c, 0)])  # Queue the entrance at distance zero.
        maze[r][c] = '+'  # Mark the entrance visited.
        while queue:  # Process cells in distance order.
            r, c, distance = queue.popleft()  # Remove a cell and its distance.
            for dr, dc in [(1, 0), (-1, 0), (0, 1), (0, -1)]:  # Try the four movement directions.
                nr, nc = r + dr, c + dc  # Calculate the neighbor coordinates.
                if 0 <= nr < rows and 0 <= nc < cols and maze[nr][nc] == '.':  # Check bounds and whether the cell is open.
                    if nr == 0 or nc == 0 or nr == rows - 1 or nc == cols - 1:  # Check whether the neighbor is on the boundary.
                        return distance + 1  # Return its distance.
                    maze[nr][nc] = '+'  # Mark the neighbor visited.
                    queue.append((nr, nc, distance + 1))  # Queue it at the next distance.
        return -1  # Return minus one when no exit is reachable.
