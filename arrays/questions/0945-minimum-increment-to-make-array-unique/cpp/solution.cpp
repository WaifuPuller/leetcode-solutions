// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int minIncrementForUnique(vector<int>& nums) {
        // Sort the input.
        sort(nums.begin(), nums.end());
        // Initialize the count and bound.
        int moves = 0, nextFree = 0;
        for (int value : nums) {
            // Choose the smallest legal value.
            int placed = max(value, nextFree);
            // Count the required increments.
            moves += placed - value;
            // Advance the lower bound.
            nextFree = placed + 1;
        }
        return moves;
    }
};