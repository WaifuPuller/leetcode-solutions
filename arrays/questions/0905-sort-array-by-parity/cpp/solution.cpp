// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int write = 0;
        for (int read = 0; read < nums.size(); ++read) {
            // Check whether the value is even.
            if (nums[read] % 2 == 0) {
                // Move the even value into the next position.
                swap(nums[write], nums[read]);
                ++write;
            }
        }
        return nums;
    }
};
