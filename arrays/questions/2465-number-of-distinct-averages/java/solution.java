class Solution {
    public int distinctAverages(int[] nums) {
        java.util.Arrays.sort(nums);
        java.util.Set<Integer> sums = new java.util.HashSet<>();
        int left = 0, right = nums.length - 1;
        while (left < right) {
            sums.add(nums[left] + nums[right]);
            left++;
            right--;
        }
        return sums.size();
    }
}
