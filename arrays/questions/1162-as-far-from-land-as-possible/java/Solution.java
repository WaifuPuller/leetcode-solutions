import java.util.ArrayDeque;
import java.util.Queue;

class Solution {
    public int maxDistance(int[][] grid) {
        int n = grid.length;
        Queue<int[]> queue = new ArrayDeque<>();
        for (int r = 0; r < n; r++) {
            for (int c = 0; c < n; c++) {
                if (grid[r][c] == 1) queue.add(new int[]{r, c});
            }
        }
        if (queue.isEmpty() || queue.size() == n * n) return -1;
        int distance = -1;
        int[][] directions = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
        while (!queue.isEmpty()) {
            int size = queue.size();
            for (int i = 0; i < size; i++) {
                int[] cell = queue.remove();
                for (int[] d : directions) {
                    int r = cell[0] + d[0], c = cell[1] + d[1];
                    if (r >= 0 && r < n && c >= 0 && c < n && grid[r][c] == 0) {
                        grid[r][c] = 1;
                        queue.add(new int[]{r, c});
                    }
                }
            }
            distance++;
        }
        return distance;
    }
}
