class Solution {
    public int largestSumAfterKNegations(int[] nums, int k) {
        Arrays.sort(nums);
        int i = 0;
        while (i < nums.length && k > 0 && nums[i] < 0) {
            nums[i] = -nums[i];
            i++;
            k--;
        }
        int total = 0, smallest = Integer.MAX_VALUE;
        for (int value : nums) {
            total += value;
            smallest = Math.min(smallest, value);
        }
        if (k % 2 == 1) total -= 2 * smallest;
        return total;
    }
}
