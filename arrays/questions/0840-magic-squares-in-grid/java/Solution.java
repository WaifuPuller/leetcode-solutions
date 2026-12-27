// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int numMagicSquaresInside(int[][] grid) {
        int rows = grid.length, cols = grid[0].length, count = 0;
        for (int r = 0; r + 2 < rows; r++) {
            for (int c = 0; c + 2 < cols; c++) {
                // Every valid square has 5 in the center.
                if (grid[r + 1][c + 1] != 5) {
                    continue;
                }
                // Track which values have appeared.
                boolean[] seen = new boolean[10];
                boolean valid = true;
                for (int i = 0; i < 3; i++) {
                    for (int j = 0; j < 3; j++) {
                        int value = grid[r + i][c + j];
                        if (value < 1 || value > 9 || seen[value]) {
                            valid = false;
                        } else {
                            seen[value] = true;
                        }
                    }
                }
                if (!valid) {
                    continue;
                }
                for (int i = 0; i < 3; i++) {
                    if (grid[r + i][c] + grid[r + i][c + 1] + grid[r + i][c + 2] != 15 ||
                        grid[r][c + i] + grid[r + 1][c + i] + grid[r + 2][c + i] != 15) {
                        valid = false;
                    }
                }
                if (valid && grid[r][c] + grid[r + 1][c + 1] + grid[r + 2][c + 2] == 15 &&
                    grid[r][c + 2] + grid[r + 1][c + 1] + grid[r + 2][c] == 15) {
                    count++;
                }
            }
        }
        return count;
    }
}
