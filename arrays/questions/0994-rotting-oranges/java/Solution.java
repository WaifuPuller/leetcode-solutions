class Solution {  // Define the class LeetCode calls.
    public int orangesRotting(int[][] grid) {  // Define the method and its input parameters.
        int rows = grid.length, cols = grid[0].length, fresh = 0, minutes = 0;  // Read dimensions and initialize counters.
        ArrayDeque<int[]> queue = new ArrayDeque<>();  // Create a queue of rotten oranges.
        for (int r = 0; r < rows; r++) {  // Scan rows.
            for (int c = 0; c < cols; c++) {  // Scan columns.
                if (grid[r][c] == 2) queue.add(new int[]{r, c});  // Queue a rotten orange.
                else if (grid[r][c] == 1) fresh++;  // Count a fresh orange.
            }  // Close the current block or class.
        }  // Close the current block or class.
        int[] dirs = {1, 0, -1, 0, 1};  // Store direction offsets.
        while (!queue.isEmpty() && fresh > 0) {  // Continue while rot can spread.
            int size = queue.size();  // Save the current level size.
            for (int j = 0; j < size; j++) {  // Process one minute's sources.
                int[] cell = queue.remove();  // Remove a rotten orange.
                for (int i = 0; i < 4; i++) {  // Try each direction.
                    int r = cell[0] + dirs[i], c = cell[1] + dirs[i + 1];  // Calculate neighbor coordinates.
                    if (r >= 0 && r < rows && c >= 0 && c < cols && grid[r][c] == 1) {  // Check for a fresh neighbor.
                        grid[r][c] = 2;  // Mark it rotten.
                        fresh--;  // Decrease the fresh count.
                        queue.add(new int[]{r, c});  // Queue it for the next minute.
                    }  // Close the current block or class.
                }  // Close the current block or class.
            }  // Close the current block or class.
            minutes++;  // Advance the clock.
        }  // Close the current block or class.
        return fresh == 0 ? minutes : -1;  // Return elapsed time or minus one.
    }  // Close the current block or class.
}  // Close the current block or class.
