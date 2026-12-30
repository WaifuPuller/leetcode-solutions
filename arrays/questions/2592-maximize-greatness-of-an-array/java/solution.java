class Solution {
    public int maximizeGreatness(int[] nums) {
        java.util.Arrays.sort(nums);
        int small = 0;
        for (int x : nums) if (x > nums[small]) small++;
        return small;
    }
}
