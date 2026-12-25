class Solution {  // Define the class LeetCode calls.
public:  // Make the following method accessible.
    bool increasingTriplet(vector<int>& nums) {  // Define the method returning a Boolean.
        long long first = LLONG_MAX, second = LLONG_MAX;  // Initialize both candidates above the range of int values.
        for (int value : nums) {  // Visit each value in order.
            if (value <= first) first = value;  // Replace the first candidate when possible.
            else if (value <= second) second = value;  // Otherwise replace the second candidate when possible.
            else return true;  // A larger value completes the triplet.
        }  // Close the current block or class.
        return false;  // Return false if none was found.
    }  // Close the current block or class.
};  // Close the current block or class.
