// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int projectionArea(int[][] grid) {
        int n = grid.length, top = 0, front = 0, side = 0;
        for (int r = 0; r < n; r++) {
            int rowMax = 0, colMax = 0;
            for (int c = 0; c < n; c++) {
                // Count a nonempty stack.
                if (grid[r][c] > 0) top++;
                // Update the row maximum.
                rowMax = Math.max(rowMax, grid[r][c]);
                // Update the column maximum.
                colMax = Math.max(colMax, grid[c][r]);
            }
            // Accumulate the front projection.
            front += rowMax;
            // Accumulate the side projection.
            side += colMax;
        }
        return top + front + side;
    }
}
