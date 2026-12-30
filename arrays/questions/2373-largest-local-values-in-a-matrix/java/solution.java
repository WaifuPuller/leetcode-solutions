class Solution {
    public int[][] largestLocal(int[][] grid) {
        int n = grid.length;
        int[][] result = new int[n - 2][n - 2];
        for (int i = 0; i < n - 2; i++)
            for (int j = 0; j < n - 2; j++) {
                int best = grid[i][j];
                for (int r = i; r < i + 3; r++)
                    for (int c = j; c < j + 3; c++) best = Math.max(best, grid[r][c]);
                result[i][j] = best;
            }
        return result;
    }
}
