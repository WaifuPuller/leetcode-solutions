class Solution {
    public long[] distance(int[] nums) {
        int n = nums.length;
        long[] ans = new long[n];
        Map<Integer, long[]> seen = new HashMap<>();
        for (int i = 0; i < n; i++) {
            long[] item = seen.computeIfAbsent(nums[i], key -> new long[2]);
            ans[i] = i * item[0] - item[1];
            item[0]++;
            item[1] += i;
        }
        seen.clear();
        for (int i = n - 1; i >= 0; i--) {
            long[] item = seen.computeIfAbsent(nums[i], key -> new long[2]);
            ans[i] += item[1] - i * item[0];
            item[0]++;
            item[1] += i;
        }
        return ans;
    }
}