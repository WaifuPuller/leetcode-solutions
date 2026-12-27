// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    bool isMonotonic(vector<int>& nums) {
        // Both orderings are initially possible.
        bool increasing = true, decreasing = true;
        for (int i = 1; i < nums.size(); ++i) {
            // A downward step rules out nondecreasing order.
            if (nums[i] < nums[i - 1]) increasing = false;
            // An upward step rules out nonincreasing order.
            if (nums[i] > nums[i - 1]) decreasing = false;
        }
        return increasing || decreasing;
    }
};
