import java.util.*;
class Solution {
    public List<Integer> luckyNumbers(int[][] matrix) {
        int rows = matrix.length, cols = matrix[0].length;
        int[] colMax = new int[cols];
        Arrays.fill(colMax, Integer.MIN_VALUE);
        for (int[] row : matrix)
            for (int j = 0; j < cols; j++) colMax[j] = Math.max(colMax[j], row[j]);
        List<Integer> answer = new ArrayList<>();
        for (int[] row : matrix) {
            int min = row[0];
            for (int value : row) min = Math.min(min, value);
            for (int j = 0; j < cols; j++)
                if (row[j] == min && row[j] == colMax[j]) answer.add(min);
        }
        return answer;
    }
}