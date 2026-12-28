class Solution {
    public int minHeightShelves(int[][] books, int shelfWidth) {
        int n = books.length;
        int[] dp = new int[n + 1];
        for (int end = 1; end <= n; end++) {
            dp[end] = Integer.MAX_VALUE;
            int width = 0, height = 0;
            for (int start = end - 1; start >= 0; start--) {
                width += books[start][0];
                if (width > shelfWidth) break;
                height = Math.max(height, books[start][1]);
                dp[end] = Math.min(dp[end], dp[start] + height);
            }
        }
        return dp[n];
    }
}
