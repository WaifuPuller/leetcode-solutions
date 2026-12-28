import java.util.*;

class Solution {
    public int minimumMoves(int[][] grid) {
        int n = grid.length;
        boolean[][][] seen = new boolean[n][n][2];
        Queue<int[]> queue = new ArrayDeque<>();
        queue.add(new int[]{0, 0, 0, 0});
        seen[0][0][0] = true;
        while (!queue.isEmpty()) {
            int[] state = queue.remove();
            int r = state[0], c = state[1], d = state[2], moves = state[3];
            if (r == n - 1 && c == n - 2 && d == 0) return moves;
            List<int[]> next = new ArrayList<>();
            if (d == 0) {
                if (c + 2 < n && grid[r][c + 2] == 0) next.add(new int[]{r, c + 1, 0});
                if (r + 1 < n && grid[r + 1][c] == 0 && grid[r + 1][c + 1] == 0) {
                    next.add(new int[]{r + 1, c, 0});
                    next.add(new int[]{r, c, 1});
                }
            } else {
                if (r + 2 < n && grid[r + 2][c] == 0) next.add(new int[]{r + 1, c, 1});
                if (c + 1 < n && grid[r][c + 1] == 0 && grid[r + 1][c + 1] == 0) {
                    next.add(new int[]{r, c + 1, 1});
                    next.add(new int[]{r, c, 0});
                }
            }
            for (int[] v : next) {
                if (!seen[v[0]][v[1]][v[2]]) {
                    seen[v[0]][v[1]][v[2]] = true;
                    queue.add(new int[]{v[0], v[1], v[2], moves + 1});
                }
            }
        }
        return -1;
    }
}
