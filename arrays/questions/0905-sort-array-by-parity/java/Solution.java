// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int[] sortArrayByParity(int[] nums) {
        int write = 0;
        for (int read = 0; read < nums.length; read++) {
            // Check whether the value is even.
            if (nums[read] % 2 == 0) {
                // Save a value while swapping.
                int temp = nums[write];
                nums[write] = nums[read];
                nums[read] = temp;
                write++;
            }
        }
        return nums;
    }
}
