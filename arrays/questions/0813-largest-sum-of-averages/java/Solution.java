class Solution {
    public double largestSumOfAverages(int[] nums, int k) {
        // Count the numbers.
        int n = nums.length;
        // Prefix position i contains the sum of the first i numbers.
        double[] prefix = new double[n + 1];
        for (int i = 0; i < n; i++) prefix[i + 1] = prefix[i] + nums[i];
        // Only the empty prefix is possible with zero groups.
        double[] dp = new double[n + 1];
        java.util.Arrays.fill(dp, Double.NEGATIVE_INFINITY);
        dp[0] = 0;
        // Build answers for each possible number of groups.
        for (int groups = 1; groups <= k; groups++) {
            // Mark unreachable states before trying cuts.
            double[] current = new double[n + 1];
            java.util.Arrays.fill(current, Double.NEGATIVE_INFINITY);
            // end is the number of elements used.
            for (int end = groups; end <= n; end++) {
                // Try where the final group starts.
                for (int cut = groups - 1; cut < end; cut++) {
                    double average = (prefix[end] - prefix[cut]) / (end - cut);
                    current[end] = Math.max(current[end], dp[cut] + average);
                }
            }
            // Use this layer for the next group count.
            dp = current;
        }
        return dp[n];
    }
}
