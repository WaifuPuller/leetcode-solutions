// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {
        // Start at the first even and odd indices.
        int even = 0, odd = 1;
        // Read the array length.
        int n = nums.size();
        // Continue while both indices exist.
        while (even < n && odd < n) {
            // Check the even position.
            if (nums[even] % 2 == 0) {
                // Advance to the next even index.
                even += 2;
            } else if (nums[odd] % 2 == 1) {
                // Advance to the next odd index.
                odd += 2;
            } else {
                // Swap the misplaced values.
                swap(nums[even], nums[odd]);
                // Advance to the next even index.
                even += 2;
                // Advance to the next odd index.
                odd += 2;
            }
        }
        return nums;
    }
};