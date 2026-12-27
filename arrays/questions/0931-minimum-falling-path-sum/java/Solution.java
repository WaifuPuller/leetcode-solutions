// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int minFallingPathSum(int[][] matrix) {
        // Read the matrix size.
        int n = matrix.length;
        // Copy the first row.
        int[] previous = matrix[0].clone();
        for (int row = 1; row < n; row++) {
            int[] current = new int[n];
            for (int col = 0; col < n; col++) {
                // Consider the same column.
                int best = previous[col];
                if (col > 0) {
                    best = Math.min(best, previous[col - 1]);
                }
                if (col + 1 < n) {
                    best = Math.min(best, previous[col + 1]);
                }
                // Add the current cell value.
                current[col] = matrix[row][col] + best;
            }
            // Advance to the next row.
            previous = current;
        }
        int answer = previous[0];
        for (int value : previous) {
            answer = Math.min(answer, value);
        }
        return answer;
    }
}