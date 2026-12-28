import java.util.HashMap;
import java.util.Map;

class Solution {
    public int maxEqualRowsAfterFlips(int[][] matrix) {
        Map<String, Integer> counts = new HashMap<>();
        int best = 0;
        for (int[] row : matrix) {
            StringBuilder pattern = new StringBuilder();
            for (int value : row) pattern.append(value ^ row[0]);
            String key = pattern.toString();
            int count = counts.getOrDefault(key, 0) + 1;
            counts.put(key, count);
            best = Math.max(best, count);
        }
        return best;
    }
}
