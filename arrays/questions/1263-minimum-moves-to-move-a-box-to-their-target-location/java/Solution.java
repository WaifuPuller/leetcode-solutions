import java.util.ArrayDeque;
import java.util.Queue;

class Solution {
    public int minPushBox(char[][] grid) {
        int rows = grid.length, cols = grid[0].length, size = rows * cols;
        int box = 0, player = 0, target = 0;
        for (int r = 0; r < rows; r++) {
            for (int c = 0; c < cols; c++) {
                if (grid[r][c] == 'B') box = r * cols + c;
                if (grid[r][c] == 'S') player = r * cols + c;
                if (grid[r][c] == 'T') target = r * cols + c;
            }
        }
        int[] dr = {1, -1, 0, 0}, dc = {0, 0, 1, -1};
        boolean[][] seen = new boolean[size][size];
        Queue<int[]> queue = new ArrayDeque<>();
        queue.add(new int[]{box, player, 0});
        seen[box][player] = true;
        while (!queue.isEmpty()) {
            int[] state = queue.remove();
            box = state[0];
            player = state[1];
            int pushes = state[2];
            if (box == target) return pushes;
            boolean[] reachable = new boolean[size];
            Queue<Integer> people = new ArrayDeque<>();
            reachable[player] = true;
            people.add(player);
            while (!people.isEmpty()) {
                int pos = people.remove(), r = pos / cols, c = pos % cols;
                for (int d = 0; d < 4; d++) {
                    int nr = r + dr[d], nc = c + dc[d];
                    if (nr < 0 || nr >= rows || nc < 0 || nc >= cols || grid[nr][nc] == '#') continue;
                    int next = nr * cols + nc;
                    if (next != box && !reachable[next]) {
                        reachable[next] = true;
                        people.add(next);
                    }
                }
            }
            int br = box / cols, bc = box % cols;
            for (int d = 0; d < 4; d++) {
                int nr = br + dr[d], nc = bc + dc[d];
                int pr = br - dr[d], pc = bc - dc[d];
                if (nr < 0 || nr >= rows || nc < 0 || nc >= cols || grid[nr][nc] == '#') continue;
                if (pr < 0 || pr >= rows || pc < 0 || pc >= cols || grid[pr][pc] == '#') continue;
                int next = nr * cols + nc;
                if (reachable[pr * cols + pc] && !seen[next][box]) {
                    seen[next][box] = true;
                    queue.add(new int[]{next, box, pushes + 1});
                }
            }
        }
        return -1;
    }
}
