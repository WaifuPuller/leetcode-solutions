class Solution {
    public int matrixSum(int[][] nums) {
        for (int[] row : nums) java.util.Arrays.sort(row);
        int score = 0;
        for (int c = 0; c < nums[0].length; c++) {
            int largest = 0;
            for (int[] row : nums) largest = Math.max(largest, row[c]);
            score += largest;
        }
        return score;
    }
}