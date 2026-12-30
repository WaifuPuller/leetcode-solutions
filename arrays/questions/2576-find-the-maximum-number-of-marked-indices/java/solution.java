class Solution {
    public int maxNumOfMarkedIndices(int[] nums) {
        java.util.Arrays.sort(nums);
        int n = nums.length, i = 0, j = (n + 1) / 2, pairs = 0;
        while (i < n / 2 && j < n) {
            if (2L * nums[i] <= nums[j]) { pairs++; i++; }
            j++;
        }
        return 2 * pairs;
    }
}
