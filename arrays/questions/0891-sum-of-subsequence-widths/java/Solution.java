// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int sumSubseqWidths(int[] nums) {
        final int mod = 1000000007;
        // Sort the values.
        Arrays.sort(nums);
        int n = nums.length;
        // Use wide integers for powers and products.
        long[] powers = new long[n];
        powers[0] = 1;
        for (int i = 1; i < n; i++) powers[i] = powers[i - 1] * 2 % mod;
        long answer = 0;
        for (int i = 0; i < n; i++) {
            // Add this value's maximum contribution minus its minimum contribution.
            answer = (answer + nums[i] * (powers[i] - powers[n - 1 - i])) % mod;
        }
        return (int)((answer + mod) % mod);
    }
}
