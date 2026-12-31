class Solution {
    public int minimizeMax(int[] nums, int p) {
        if (p == 0) return 0;
        java.util.Arrays.sort(nums);
        int lo = 0, hi = nums[nums.length - 1] - nums[0];
        while (lo < hi) {
            int mid = lo + (hi - lo) / 2, pairs = 0, i = 1;
            while (i < nums.length) {
                if (nums[i] - nums[i - 1] <= mid) {
                    pairs++;
                    i += 2;
                } else i++;
            }
            if (pairs >= p) hi = mid;
            else lo = mid + 1;
        }
        return lo;
    }
}