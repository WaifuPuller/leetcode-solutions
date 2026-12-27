// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int[][] transpose(int[][] matrix) {
        int rows = matrix.length, cols = matrix[0].length;
        // Allocate the transposed dimensions.
        int[][] result = new int[cols][rows];
        for (int r = 0; r < rows; r++)
            for (int c = 0; c < cols; c++)
                // Swap the row and column indexes.
                result[c][r] = matrix[r][c];
        return result;
    }
}
