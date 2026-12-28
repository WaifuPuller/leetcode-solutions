class Solution {
    public int kConcatenationMaxSum(int[] arr, int k) {
        long total = 0, running = 0, best = 0;
        for (int value : arr) total += value;
        for (int repeat = 0; repeat < Math.min(k, 2); repeat++) {
            for (int value : arr) {
                running = Math.max(0L, running + value);
                best = Math.max(best, running);
            }
        }
        if (k > 2 && total > 0) best += (k - 2L) * total;
        return (int) (best % 1000000007L);
    }
}
