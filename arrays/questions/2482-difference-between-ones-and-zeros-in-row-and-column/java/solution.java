class Solution {
    public int[][] onesMinusZeros(int[][] grid) {
        int m = grid.length, n = grid[0].length;
        int[] rows = new int[m], cols = new int[n];
        for (int i = 0; i < m; i++)
            for (int j = 0; j < n; j++) { rows[i] += grid[i][j]; cols[j] += grid[i][j]; }
        int[][] answer = new int[m][n];
        for (int i = 0; i < m; i++)
            for (int j = 0; j < n; j++) answer[i][j] = 2 * (rows[i] + cols[j]) - m - n;
        return answer;
    }
}
