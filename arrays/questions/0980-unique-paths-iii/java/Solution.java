// See ../README.md and explanation.md for the walkthrough.
class Solution {
    private int visit(int[][] grid, boolean[][] seen, int r, int c, int left) {
        if (grid[r][c] == 2) return left == 1 ? 1 : 0;
        seen[r][c] = true;
        int total = 0;
        int[] dr = {1, -1, 0, 0}, dc = {0, 0, 1, -1};
        for (int d = 0; d < 4; d++) {
            int nr = r + dr[d], nc = c + dc[d];
            if (nr >= 0 && nr < grid.length && nc >= 0 && nc < grid[0].length
                    && grid[nr][nc] != -1 && !seen[nr][nc]) {
                total += visit(grid, seen, nr, nc, left - 1);
            }
        }
        seen[r][c] = false;
        return total;
    }

    public int uniquePathsIII(int[][] grid) {
        int rows = grid.length, cols = grid[0].length;
        int left = 0, sr = 0, sc = 0;
        for (int r = 0; r < rows; r++) {
            for (int c = 0; c < cols; c++) {
                if (grid[r][c] != -1) left++;
                if (grid[r][c] == 1) { sr = r; sc = c; }
            }
        }
        return visit(grid, new boolean[rows][cols], sr, sc, left);
    }
}
