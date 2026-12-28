import java.util.ArrayDeque;
import java.util.Arrays;
import java.util.Queue;

class Solution {
    public int shortestPath(int[][] grid, int k) {
        int rows = grid.length, cols = grid[0].length;
        int[][] best = new int[rows][cols];
        for (int[] row : best) Arrays.fill(row, -1);
        best[0][0] = k;
        Queue<int[]> queue = new ArrayDeque<>();
        queue.add(new int[]{0, 0, k, 0});
        int[] dr = {1, -1, 0, 0}, dc = {0, 0, 1, -1};
        while (!queue.isEmpty()) {
            int[] state = queue.remove();
            int r = state[0], c = state[1], left = state[2], steps = state[3];
            if (r == rows - 1 && c == cols - 1) return steps;
            for (int d = 0; d < 4; d++) {
                int nr = r + dr[d], nc = c + dc[d];
                if (nr < 0 || nr >= rows || nc < 0 || nc >= cols) continue;
                int remaining = left - grid[nr][nc];
                if (remaining >= 0 && remaining > best[nr][nc]) {
                    best[nr][nc] = remaining;
                    queue.add(new int[]{nr, nc, remaining, steps + 1});
                }
            }
        }
        return -1;
    }
}