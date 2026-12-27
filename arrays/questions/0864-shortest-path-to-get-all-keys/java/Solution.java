// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int shortestPathAllKeys(String[] grid) {
        int rows = grid.length, cols = grid[0].length();
        int sr = 0, sc = 0, goal = 0;
        for (int r = 0; r < rows; r++) {
            for (int c = 0; c < cols; c++) {
                char ch = grid[r].charAt(c);
                if (ch == '@') { sr = r; sc = c; }
                if (ch >= 'a' && ch <= 'f') goal |= 1 << (ch - 'a');
            }
        }
        // Track each position and key mask.
        boolean[][][] seen = new boolean[rows][cols][64];
        ArrayDeque<int[]> queue = new ArrayDeque<>();
        queue.add(new int[]{sr, sc, 0});
        seen[sr][sc][0] = true;
        int[] dr = {1, -1, 0, 0}, dc = {0, 0, 1, -1};
        int steps = 0;
        while (!queue.isEmpty()) {
            for (int count = queue.size(); count > 0; count--) {
                int[] state = queue.remove();
                int r = state[0], c = state[1], mask = state[2];
                // All keys have been collected.
                if (mask == goal) return steps;
                for (int d = 0; d < 4; d++) {
                    int nr = r + dr[d], nc = c + dc[d];
                    if (nr < 0 || nr >= rows || nc < 0 || nc >= cols) continue;
                    char ch = grid[nr].charAt(nc);
                    if (ch == '#') continue;
                    if (ch >= 'A' && ch <= 'F' && (mask & (1 << (ch - 'A'))) == 0) continue;
                    // Copy the current keys before entering the next cell.
                    int next = mask;
                    if (ch >= 'a' && ch <= 'f') next |= 1 << (ch - 'a');
                    if (!seen[nr][nc][next]) {
                        seen[nr][nc][next] = true;
                        queue.add(new int[]{nr, nc, next});
                    }
                }
            }
            steps++;
        }
        return -1;
    }
}
