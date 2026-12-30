class Solution {
    public int longestSubarray(int[] nums) {
        int largest = 0;
        for (int x : nums) largest = Math.max(largest, x);
        int best = 0, run = 0;
        for (int x : nums) {
            run = x == largest ? run + 1 : 0;
            best = Math.max(best, run);
        }
        return best;
    }
}
