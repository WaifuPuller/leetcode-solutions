// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int repeatedNTimes(vector<int>& nums) {
        // Create the set of visited values.
        unordered_set<int> seen;
        for (int value : nums) {
            // Detect a repeated value.
            if (seen.count(value)) {
                return value;
            }
            // Record the value.
            seen.insert(value);
        }
        return -1;
    }
};