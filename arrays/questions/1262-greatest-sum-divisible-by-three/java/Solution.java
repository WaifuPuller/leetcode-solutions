class Solution {
    public int maxSumDivThree(int[] nums) {
        int[] best = {0, -1, -1};
        for (int value : nums) {
            int[] previous = best.clone();
            for (int total : previous) {
                if (total >= 0) {
                    int candidate = total + value;
                    int remainder = candidate % 3;
                    best[remainder] = Math.max(best[remainder], candidate);
                }
            }
        }
        return best[0];
    }
}
