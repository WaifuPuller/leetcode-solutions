import java.util.Arrays;

class Solution {
    public int threeSumClosest(int[] nums, int target) {
        Arrays.sort(nums);
        // Keep the sum of the first three values as a valid starting answer.
        int best = nums[0] + nums[1] + nums[2];
        for (int i = 0; i < nums.length - 2; i++) {
            int left = i + 1;
            int right = nums.length - 1;
            while (left < right) {
                int total = nums[i] + nums[left] + nums[right];
                if (Math.abs(total - target) < Math.abs(best - target)) {
                    best = total;
                }
                if (total == target) return total;
                if (total < target) left++;
                else right--;
            }
        }
        return best;
    }
}
