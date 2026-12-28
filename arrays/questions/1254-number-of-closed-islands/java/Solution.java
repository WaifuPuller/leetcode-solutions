import java.util.ArrayDeque;
import java.util.Deque;

class Solution {
    private void flood(int[][] grid, int r, int c) {
        if (grid[r][c] != 0) return;
        int rows = grid.length, cols = grid[0].length;
        int[] dr = {1, -1, 0, 0}, dc = {0, 0, 1, -1};
        Deque<int[]> stack = new ArrayDeque<>();
        stack.push(new int[]{r, c});
        grid[r][c] = 1;
        while (!stack.isEmpty()) {
            int[] cell = stack.pop();
            for (int d = 0; d < 4; d++) {
                int x = cell[0] + dr[d], y = cell[1] + dc[d];
                if (x >= 0 && x < rows && y >= 0 && y < cols && grid[x][y] == 0) {
                    grid[x][y] = 1;
                    stack.push(new int[]{x, y});
                }
            }
        }
    }

    public int closedIsland(int[][] grid) {
        int rows = grid.length, cols = grid[0].length;
        for (int r = 0; r < rows; r++) {
            flood(grid, r, 0);
            flood(grid, r, cols - 1);
        }
        for (int c = 0; c < cols; c++) {
            flood(grid, 0, c);
            flood(grid, rows - 1, c);
        }
        int answer = 0;
        for (int r = 0; r < rows; r++) {
            for (int c = 0; c < cols; c++) {
                if (grid[r][c] == 0) {
                    answer++;
                    flood(grid, r, c);
                }
            }
        }
        return answer;
    }
}
