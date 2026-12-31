class Solution {
    private int gcd(int a, int b) {
        while (b != 0) { int r = a % b; a = b; b = r; }
        return a;
    }
    public int minOperations(int[] nums) {
        int n = nums.length, ones = 0;
        for (int v : nums) if (v == 1) ones++;
        if (ones > 0) return n - ones;
        int best = n + 1;
        for (int i = 0; i < n; i++) {
            int g = 0;
            for (int j = i; j < n; j++) {
                g = gcd(g, nums[j]);
                if (g == 1) { best = Math.min(best, j - i + 1); break; }
            }
        }
        return best == n + 1 ? -1 : n + best - 2;
    }
}