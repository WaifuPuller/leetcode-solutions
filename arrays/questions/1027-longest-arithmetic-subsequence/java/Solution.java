class Solution {
    public int longestArithSeqLength(int[] nums) {
        List<Map<Integer, Integer>> dp = new ArrayList<>();
        for (int value : nums) dp.add(new HashMap<>());
        int best = 1;
        for (int right = 0; right < nums.length; right++) {
            for (int left = 0; left < right; left++) {
                int diff = nums[right] - nums[left];
                int length = dp.get(left).getOrDefault(diff, 1) + 1;
                dp.get(right).put(diff, Math.max(dp.get(right).getOrDefault(diff, 0), length));
                best = Math.max(best, length);
            }
        }
        return best;
    }
}
