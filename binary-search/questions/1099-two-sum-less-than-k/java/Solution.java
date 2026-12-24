import java.util.Arrays;

class Solution {
    public int twoSumLessThanK(int[] nums, int k) {
        Arrays.sort(nums);
        int left = 0, right = nums.length - 1, best = -1;
        while (left < right) {
            int total = nums[left] + nums[right];
            if (total < k) {
                best = Math.max(best, total);
                left++;
            } else {
                right--;
            }
        }
        return best;
    }
}
