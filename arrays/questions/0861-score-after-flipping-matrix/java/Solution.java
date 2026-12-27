// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int matrixScore(int[][] grid) {
        int rows = grid.length, cols = grid[0].length;
        // Count the leading bit for each row.
        int score = rows * (1 << (cols - 1));
        for (int col = 1; col < cols; col++) {
            int ones = 0;
            for (int row = 0; row < rows; row++)
                // Compute the bit after the imaginary row flip.
                ones += grid[row][col] ^ grid[row][0] ^ 1;
            // Add the best possible column contribution.
            score += Math.max(ones, rows - ones) * (1 << (cols - 1 - col));
        }
        return score;
    }
}
