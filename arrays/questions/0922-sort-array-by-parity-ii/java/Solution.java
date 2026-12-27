// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int[] sortArrayByParityII(int[] nums) {
        // Start at the first even and odd indices.
        int even = 0, odd = 1;
        // Continue while both indices exist.
        while (even < nums.length && odd < nums.length) {
            // Check the even position.
            if (nums[even] % 2 == 0) {
                // Advance to the next even index.
                even += 2;
            } else if (nums[odd] % 2 == 1) {
                // Advance to the next odd index.
                odd += 2;
            } else {
                // Save the first value for the swap.
                int temp = nums[even];
                nums[even] = nums[odd];
                nums[odd] = temp;
                // Advance to the next even index.
                even += 2;
                // Advance to the next odd index.
                odd += 2;
            }
        }
        return nums;
    }
}