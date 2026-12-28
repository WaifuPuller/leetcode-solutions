class Solution {
    public int maxSumAfterPartitioning(int[] arr, int k) {
        int[] dp = new int[arr.length + 1];
        for (int end = 1; end <= arr.length; end++) {
            int largest = 0;
            for (int length = 1; length <= Math.min(k, end); length++) {
                largest = Math.max(largest, arr[end - length]);
                dp[end] = Math.max(dp[end], dp[end - length] + largest * length);
            }
        }
        return dp[arr.length];
    }
}
