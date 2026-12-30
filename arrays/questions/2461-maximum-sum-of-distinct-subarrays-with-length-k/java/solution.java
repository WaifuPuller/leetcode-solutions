class Solution {
    public long maximumSubarraySum(int[] nums, int k) {
        java.util.Map<Integer, Integer> counts = new java.util.HashMap<>();
        long total = 0, best = 0;
        for (int i = 0; i < nums.length; i++) {
            int x = nums[i];
            total += x;
            counts.put(x, counts.getOrDefault(x, 0) + 1);
            if (i >= k) {
                int old = nums[i - k];
                total -= old;
                int count = counts.get(old) - 1;
                if (count == 0) counts.remove(old);
                else counts.put(old, count);
            }
            if (i >= k - 1 && counts.size() == k) best = Math.max(best, total);
        }
        return best;
    }
}
