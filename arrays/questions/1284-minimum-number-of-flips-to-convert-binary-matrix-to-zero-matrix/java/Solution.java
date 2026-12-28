import java.util.ArrayDeque;
import java.util.Queue;

class Solution {
    public int minFlips(int[][] mat) {
        int rows = mat.length, cols = mat[0].length, size = rows * cols;
        int start = 0;
        int[] flips = new int[size];
        int[] dr = {0, 1, -1, 0, 0}, dc = {0, 0, 0, 1, -1};
        for (int r = 0; r < rows; r++) {
            for (int c = 0; c < cols; c++) {
                int index = r * cols + c;
                if (mat[r][c] == 1) start |= 1 << index;
                for (int d = 0; d < 5; d++) {
                    int nr = r + dr[d], nc = c + dc[d];
                    if (nr >= 0 && nr < rows && nc >= 0 && nc < cols)
                        flips[index] |= 1 << (nr * cols + nc);
                }
            }
        }
        boolean[] seen = new boolean[1 << size];
        Queue<int[]> queue = new ArrayDeque<>();
        queue.add(new int[]{start, 0});
        seen[start] = true;
        while (!queue.isEmpty()) {
            int[] state = queue.remove();
            if (state[0] == 0) return state[1];
            for (int mask : flips) {
                int next = state[0] ^ mask;
                if (!seen[next]) {
                    seen[next] = true;
                    queue.add(new int[]{next, state[1] + 1});
                }
            }
        }
        return -1;
    }
}
