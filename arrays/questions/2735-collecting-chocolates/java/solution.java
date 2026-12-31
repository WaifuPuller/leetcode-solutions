class Solution {
    public long minCost(int[] nums, int x) {
        int n = nums.length;
        int[] cheapest = nums.clone();
        long sum = 0;
        for (int v : cheapest) sum += v;
        long best = sum;
        for (int k = 1; k < n; k++) {
            for (int j = 0; j < n; j++) {
                int next = Math.min(cheapest[j], nums[(j + k) % n]);
                sum += next - cheapest[j];
                cheapest[j] = next;
            }
            best = Math.min(best, sum + (long)k * x);
        }
        return best;
    }
}
