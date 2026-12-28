class Solution {
    public int countSquares(int[][] matrix) {
        int rows = matrix.length, cols = matrix[0].length;
        int[] dp = new int[cols + 1];
        int answer = 0;
        for (int r = 0; r < rows; r++) {
            int diagonal = 0;
            for (int c = 1; c <= cols; c++) {
                int above = dp[c];
                if (matrix[r][c - 1] == 1) {
                    dp[c] = 1 + Math.min(Math.min(dp[c], dp[c - 1]), diagonal);
                    answer += dp[c];
                } else {
                    dp[c] = 0;
                }
                diagonal = above;
            }
        }
        return answer;
    }
}
