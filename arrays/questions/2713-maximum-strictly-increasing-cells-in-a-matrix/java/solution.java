import java.util.*;
class Solution {
    public int maxIncreasingCells(int[][] mat) {
        int m = mat.length, n = mat[0].length;
        int[][] cells = new int[m * n][3];
        int k = 0;
        for (int r = 0; r < m; r++)
            for (int c = 0; c < n; c++)
                cells[k++] = new int[]{mat[r][c], r, c};
        Arrays.sort(cells, (a, b) -> Integer.compare(a[0], b[0]));
        int[] row = new int[m], col = new int[n], lengths = new int[m * n];
        int best = 0, i = 0;
        while (i < cells.length) {
            int j = i;
            while (j < cells.length && cells[j][0] == cells[i][0]) {
                int r = cells[j][1], c = cells[j][2];
                lengths[j] = 1 + Math.max(row[r], col[c]);
                best = Math.max(best, lengths[j]);
                j++;
            }
            for (int t = i; t < j; t++) {
                int r = cells[t][1], c = cells[t][2];
                row[r] = Math.max(row[r], lengths[t]);
                col[c] = Math.max(col[c], lengths[t]);
            }
            i = j;
        }
        return best;
    }
}
