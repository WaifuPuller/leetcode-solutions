class Solution {
    public int findMaxFish(int[][] grid) {
        int rows = grid.length, cols = grid[0].length, best = 0;
        int[] dr = {1, -1, 0, 0}, dc = {0, 0, 1, -1};
        for (int r = 0; r < rows; r++) for (int c = 0; c < cols; c++) {
            if (grid[r][c] == 0) continue;
            java.util.ArrayDeque<int[]> stack = new java.util.ArrayDeque<>();
            stack.push(new int[]{r, c});
            int total = 0;
            while (!stack.isEmpty()) {
                int[] cell = stack.pop();
                int x = cell[0], y = cell[1];
                if (grid[x][y] == 0) continue;
                total += grid[x][y]; grid[x][y] = 0;
                for (int d = 0; d < 4; d++) {
                    int nx = x + dr[d], ny = y + dc[d];
                    if (nx >= 0 && nx < rows && ny >= 0 && ny < cols && grid[nx][ny] > 0)
                        stack.push(new int[]{nx, ny});
                }
            }
            best = Math.max(best, total);
        }
        return best;
    }
}