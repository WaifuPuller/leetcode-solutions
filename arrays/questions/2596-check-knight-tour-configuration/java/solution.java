class Solution {
    public boolean checkValidGrid(int[][] grid) {
        int n = grid.length;
        if (grid[0][0] != 0) return false;
        int[] row = new int[n*n], col = new int[n*n];
        for (int r = 0; r < n; r++) for (int c = 0; c < n; c++) {
            int v = grid[r][c]; row[v] = r; col[v] = c;
        }
        for (int i = 1; i < n*n; i++) {
            int dr = Math.abs(row[i]-row[i-1]), dc = Math.abs(col[i]-col[i-1]);
            if (dr * dc != 2) return false;
        }
        return true;
    }
}
