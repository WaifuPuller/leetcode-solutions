// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int shortestBridge(int[][] grid) {
        // Read the grid size.
        int n = grid.length;
        // List the four neighboring directions.
        int[] directions = {1, 0, -1, 0, 1};
        // Start the island search.
        Deque<Integer> stack = new ArrayDeque<>();
        // Prepare the breadth-first frontier.
        Queue<Integer> queue = new ArrayDeque<>();
        outer:
        for (int r = 0; r < n; r++) {
            for (int c = 0; c < n; c++) {
                if (grid[r][c] == 1) {
                    stack.push(r * n + c);
                    queue.add(r * n + c);
                    grid[r][c] = 2;
                    break outer;
                }
            }
        }
        while (!stack.isEmpty()) {
            int cell = stack.pop();
            int r = cell / n, c = cell % n;
            for (int d = 0; d < 4; d++) {
                int nr = r + directions[d], nc = c + directions[d + 1];
                if (nr >= 0 && nr < n && nc >= 0 && nc < n && grid[nr][nc] == 1) {
                    // Mark a visited cell.
                    grid[nr][nc] = 2;
                    stack.push(nr * n + nc);
                    queue.add(nr * n + nc);
                }
            }
        }
        // Start the water distance.
        int distance = 0;
        while (!queue.isEmpty()) {
            // Read the current layer size.
            int level = queue.size();
            for (int i = 0; i < level; i++) {
                int cell = queue.remove();
                int r = cell / n, c = cell % n;
                for (int d = 0; d < 4; d++) {
                    int nr = r + directions[d], nc = c + directions[d + 1];
                    if (nr >= 0 && nr < n && nc >= 0 && nc < n) {
                        if (grid[nr][nc] == 1) {
                            // Return the number of water cells crossed.
                            return distance;
                        }
                        if (grid[nr][nc] == 0) {
                            // Mark a visited cell.
                            grid[nr][nc] = 2;
                            queue.add(nr * n + nc);
                        }
                    }
                }
            }
            distance++;
        }
        return -1;
    }
}