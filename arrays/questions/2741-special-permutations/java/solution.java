class Solution {
    public int specialPerm(int[] nums) {
        int n = nums.length, full = (1 << n) - 1, mod = 1000000007;
        int[] adjacent = new int[n];
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                if (i != j && (nums[i] % nums[j] == 0 || nums[j] % nums[i] == 0))
                    adjacent[i] |= 1 << j;
        int[][] dp = new int[full + 1][n];
        for (int i = 0; i < n; i++) dp[1 << i][i] = 1;
        for (int mask = 1; mask <= full; mask++) {
            for (int last = 0; last < n; last++) {
                int count = dp[mask][last];
                if (count == 0) continue;
                int remaining = adjacent[last] & ~mask;
                while (remaining != 0) {
                    int bit = remaining & -remaining;
                    int next = Integer.numberOfTrailingZeros(bit);
                    int target = mask | bit;
                    dp[target][next] = (dp[target][next] + count) % mod;
                    remaining -= bit;
                }
            }
        }
        long answer = 0;
        for (int count : dp[full]) answer += count;
        return (int)(answer % mod);
    }
}
