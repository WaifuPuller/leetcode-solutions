import java.util.*;
class Solution {
    public List<Integer> minSubsequence(int[] nums) {
        Arrays.sort(nums);
        int total = 0;
        for (int value : nums) total += value;
        int subtotal = 0;
        List<Integer> chosen = new ArrayList<>();
        for (int i = nums.length - 1; i >= 0; i--) {
            chosen.add(nums[i]);
            subtotal += nums[i];
            if (subtotal > total - subtotal) break;
        }
        return chosen;
    }
}