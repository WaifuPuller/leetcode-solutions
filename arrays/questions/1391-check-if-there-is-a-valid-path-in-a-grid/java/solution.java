import java.util.*;
class Solution {
    public boolean hasValidPath(int[][] grid) {
        int m = grid.length, n = grid[0].length;
        int[] mask = {0, 3, 12, 9, 10, 5, 6};
        int[] dr = {0, 0, -1, 1}, dc = {-1, 1, 0, 0};
        int[] bit = {1, 2, 4, 8}, opposite = {2, 1, 8, 4};
        boolean[][] seen = new boolean[m][n];
        Deque<Integer> queue = new ArrayDeque<>();
        queue.add(0); seen[0][0] = true;
        while (!queue.isEmpty()) {
            int pos = queue.remove(), r = pos / n, c = pos % n;
            if (r == m - 1 && c == n - 1) return true;
            for (int k = 0; k < 4; k++) {
                int nr = r + dr[k], nc = c + dc[k];
                if ((mask[grid[r][c]] & bit[k]) != 0 && nr >= 0 && nr < m && nc >= 0 && nc < n
                        && !seen[nr][nc] && (mask[grid[nr][nc]] & opposite[k]) != 0) {
                    seen[nr][nc] = true;
                    queue.add(nr * n + nc);
                }
            }
        }
        return false;
    }
}
