import java.util.List;

class Solution {
    public int[] pathsWithMaxScore(List<String> board) {
        int n = board.size(), mod = 1000000007;
        int[][] score = new int[n][n], ways = new int[n][n];
        for (int[] row : score) java.util.Arrays.fill(row, -1);
        score[n - 1][n - 1] = 0;
        ways[n - 1][n - 1] = 1;
        int[] dr = {1, 0, 1}, dc = {0, 1, 1};
        for (int r = n - 1; r >= 0; r--) {
            for (int c = n - 1; c >= 0; c--) {
                char cell = board.get(r).charAt(c);
                if (cell == 'X' || (r == n - 1 && c == n - 1)) continue;
                int best = -1, count = 0;
                for (int d = 0; d < 3; d++) {
                    int nr = r + dr[d], nc = c + dc[d];
                    if (nr >= n || nc >= n || score[nr][nc] < 0) continue;
                    if (score[nr][nc] > best) {
                        best = score[nr][nc];
                        count = ways[nr][nc];
                    } else if (score[nr][nc] == best) {
                        count = (int)(((long)count + ways[nr][nc]) % mod);
                    }
                }
                if (best >= 0) {
                    score[r][c] = best + (cell == 'E' ? 0 : cell - '0');
                    ways[r][c] = count;
                }
            }
        }
        return new int[]{Math.max(0, score[0][0]), ways[0][0]};
    }
}