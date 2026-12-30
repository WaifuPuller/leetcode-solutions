class Solution {
    public int minCapability(int[] nums, int k) {
        int lo = nums[0], hi = nums[0];
        for (int x : nums) { lo = Math.min(lo, x); hi = Math.max(hi, x); }
        while (lo < hi) {
            int mid = lo + (hi - lo) / 2, count = 0;
            for (int i = 0; i < nums.length; ) {
                if (nums[i] <= mid) { count++; i += 2; }
                else i++;
            }
            if (count >= k) hi = mid;
            else lo = mid + 1;
        }
        return lo;
    }
}
