class Solution {
    public int waysToReachTarget(int target, int[][] types) {
        int mod = 1000000007;
        int[] dp = new int[target+1];
        dp[0] = 1;
        for (int[] type : types) {
            int count = type[0], mark = type[1];
            int[] next = new int[target+1];
            for (int score = 0; score <= target; score++) {
                long value = dp[score];
                if (score >= mark) value += next[score-mark];
                int expired = score - (count+1)*mark;
                if (expired >= 0) value -= dp[expired];
                next[score] = (int)((value % mod + mod) % mod);
            }
            dp = next;
        }
        return dp[target];
    }
}
