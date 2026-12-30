class Solution {
    public int[][] rangeAddQueries(int n, int[][] queries) {
        int[][] diff = new int[n + 1][n + 1], answer = new int[n][n];
        for (int[] q : queries) {
            diff[q[0]][q[1]]++;
            diff[q[0]][q[3] + 1]--;
            diff[q[2] + 1][q[1]]--;
            diff[q[2] + 1][q[3] + 1]++;
        }
        for (int r = 0; r < n; r++) {
            for (int c = 0; c < n; c++) {
                if (r > 0) diff[r][c] += diff[r - 1][c];
                if (c > 0) diff[r][c] += diff[r][c - 1];
                if (r > 0 && c > 0) diff[r][c] -= diff[r - 1][c - 1];
                answer[r][c] = diff[r][c];
            }
        }
        return answer;
    }
}
