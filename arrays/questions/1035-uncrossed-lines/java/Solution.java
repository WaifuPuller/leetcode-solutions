class Solution {
    public int maxUncrossedLines(int[] nums1, int[] nums2) {
        int[] dp = new int[nums2.length + 1];
        for (int a : nums1) {
            int diagonal = 0;
            for (int j = 1; j <= nums2.length; j++) {
                int above = dp[j];
                if (a == nums2[j - 1]) dp[j] = diagonal + 1;
                else dp[j] = Math.max(dp[j], dp[j - 1]);
                diagonal = above;
            }
        }
        return dp[nums2.length];
    }
}
