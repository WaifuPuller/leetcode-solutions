class Solution {
    public int deleteGreatestValue(int[][] grid) {
        for (int[] row : grid) java.util.Arrays.sort(row);
        int answer = 0;
        for (int j = 0; j < grid[0].length; j++) {
            int largest = 0;
            for (int[] row : grid) largest = Math.max(largest, row[j]);
            answer += largest;
        }
        return answer;
    }
}
