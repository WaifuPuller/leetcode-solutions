class Solution {
    public int countElements(int[] nums) {
        int low = nums[0], high = nums[0], count = 0;
        for (int x : nums) {
            low = Math.min(low, x);
            high = Math.max(high, x);
        }
        for (int x : nums) if (low < x && x < high) count++;
        return count;
    }
}
