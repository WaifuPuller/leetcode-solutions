class Solution {  // Define the class LeetCode calls.
    public int nearestExit(char[][] maze, int[] entrance) {  // Define the method and its input parameters.
        int rows = maze.length, cols = maze[0].length;  // Read maze dimensions.
        ArrayDeque<int[]> queue = new ArrayDeque<>();  // Create a queue of coordinates and distances.
        queue.add(new int[]{entrance[0], entrance[1], 0});  // Queue the entrance.
        maze[entrance[0]][entrance[1]] = '+';  // Mark it visited.
        int[] dirs = {1, 0, -1, 0, 1};  // Store offsets for four directions.
        while (!queue.isEmpty()) {  // Process cells in distance order.
            int[] cell = queue.remove();  // Remove a cell.
            for (int i = 0; i < 4; i++) {  // Try each direction.
                int r = cell[0] + dirs[i], c = cell[1] + dirs[i + 1];  // Calculate neighbor coordinates.
                if (r < 0 || r >= rows || c < 0 || c >= cols || maze[r][c] != '.') continue;  // Skip walls and out-of-bounds cells.
                if (r == 0 || c == 0 || r == rows - 1 || c == cols - 1) return cell[2] + 1;  // Return the distance to a boundary exit.
                maze[r][c] = '+';  // Mark the neighbor visited.
                queue.add(new int[]{r, c, cell[2] + 1});  // Queue it at the next distance.
            }  // Close the current block or class.
        }  // Close the current block or class.
        return -1;  // Return minus one if no exit is reachable.
    }  // Close the current block or class.
}  // Close the current block or class.
