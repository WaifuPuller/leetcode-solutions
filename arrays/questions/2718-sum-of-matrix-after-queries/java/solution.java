import java.util.*;
class Solution {
    public long matrixSumQueries(int n, int[][] queries) {
        boolean[] rows = new boolean[n], cols = new boolean[n];
        int rowCount = 0, colCount = 0;
        long total = 0;
        for (int i = queries.length - 1; i >= 0; i--) {
            int kind = queries[i][0], index = queries[i][1], value = queries[i][2];
            if (kind == 0) {
                if (rows[index]) continue;
                total += (long)value * (n - colCount);
                rows[index] = true;
                rowCount++;
            } else {
                if (cols[index]) continue;
                total += (long)value * (n - rowCount);
                cols[index] = true;
                colCount++;
            }
        }
        return total;
    }
}
