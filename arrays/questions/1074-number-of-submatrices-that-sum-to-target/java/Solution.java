import java.util.HashMap;
import java.util.Map;

class Solution {
    public int numSubmatrixSumTarget(int[][] matrix, int target) {
        int rows = matrix.length, cols = matrix[0].length, answer = 0;
        for (int top = 0; top < rows; top++) {
            int[] sums = new int[cols];
            for (int bottom = top; bottom < rows; bottom++) {
                for (int col = 0; col < cols; col++) sums[col] += matrix[bottom][col];
                Map<Integer, Integer> seen = new HashMap<>();
                seen.put(0, 1);
                int prefix = 0;
                for (int value : sums) {
                    prefix += value;
                    answer += seen.getOrDefault(prefix - target, 0);
                    seen.put(prefix, seen.getOrDefault(prefix, 0) + 1);
                }
            }
        }
        return answer;
    }
}
