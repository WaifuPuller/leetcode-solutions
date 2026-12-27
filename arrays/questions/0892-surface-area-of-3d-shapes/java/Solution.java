// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int surfaceArea(int[][] grid) {
        int area = 0;
        for (int r = 0; r < grid.length; r++) {
            for (int c = 0; c < grid[r].length; c++) {
                int height = grid[r][c];
                if (height == 0) continue;
                // Add the stack's top, bottom and four sides.
                area += 4 * height + 2;
                // Subtract faces shared with the stack above.
                if (r > 0) area -= 2 * Math.min(height, grid[r - 1][c]);
                // Subtract faces shared with the stack on the left.
                if (c > 0) area -= 2 * Math.min(height, grid[r][c - 1]);
            }
        }
        return area;
    }
}
