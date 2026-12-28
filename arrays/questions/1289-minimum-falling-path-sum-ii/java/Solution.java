class Solution {
    public int minFallingPathSum(int[][] grid) {
        int cols = grid[0].length;
        int[] dp = grid[0].clone();
        for (int r = 1; r < grid.length; r++) {
            int best = 0;
            for (int c = 1; c < cols; c++)
                if (dp[c] < dp[best]) best = c;
            int second = Integer.MAX_VALUE;
            for (int c = 0; c < cols; c++)
                if (c != best) second = Math.min(second, dp[c]);
            int[] current = new int[cols];
            for (int c = 0; c < cols; c++)
                current[c] = grid[r][c] + (c == best ? second : dp[best]);
            dp = current;
        }
        int answer = dp[0];
        for (int value : dp) answer = Math.min(answer, value);
        return answer;
    }
}