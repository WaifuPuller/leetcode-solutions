// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int largestIsland(int[][] grid) {
        int n = grid.length;
        int[][] directions = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
        Map<Integer, Integer> areas = new HashMap<>();
        // Reserve 0 for water and 1 for unvisited land.
        int label = 2, best = 0;
        for (int row = 0; row < n; row++) {
            for (int col = 0; col < n; col++) {
                if (grid[row][col] != 1) {
                    continue;
                }
                // Explore the island without recursive calls.
                Deque<Integer> stack = new ArrayDeque<>();
                stack.push(row * n + col);
                grid[row][col] = label;
                int area = 0;
                while (!stack.isEmpty()) {
                    int cell = stack.pop();
                    int r = cell / n, c = cell % n;
                    area++;
                    for (int[] d : directions) {
                        int nr = r + d[0], nc = c + d[1];
                        if (nr >= 0 && nr < n && nc >= 0 && nc < n && grid[nr][nc] == 1) {
                            grid[nr][nc] = label;
                            stack.push(nr * n + nc);
                        }
                    }
                }
                // Remember the area for this island label.
                areas.put(label, area);
                best = Math.max(best, area);
                label++;
            }
        }
        for (int row = 0; row < n; row++) {
            for (int col = 0; col < n; col++) {
                if (grid[row][col] != 0) {
                    continue;
                }
                // Avoid counting an adjacent island twice.
                Set<Integer> neighbors = new HashSet<>();
                for (int[] d : directions) {
                    int nr = row + d[0], nc = col + d[1];
                    if (nr >= 0 && nr < n && nc >= 0 && nc < n && grid[nr][nc] > 1) {
                        neighbors.add(grid[nr][nc]);
                    }
                }
                int size = 1;
                for (int neighbor : neighbors) {
                    size += areas.get(neighbor);
                }
                best = Math.max(best, size);
            }
        }
        return best;
    }
}
