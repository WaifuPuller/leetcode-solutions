class Solution {  // Define the class LeetCode calls.
public:  // Make the following method accessible.
    int maxOperations(vector<int>& nums, int k) {  // Define the method returning a pair count.
        unordered_map<int, int> waiting;  // Create a hash map of unused counts.
        int pairs = 0;  // Initialize the pair count.
        for (int value : nums) {  // Visit each number.
            int need = k - value;  // Calculate its complement.
            if (waiting[need] > 0) {  // Check for an unused complement. A missing map key starts at zero.
                --waiting[need];  // Use one stored copy.
                ++pairs;  // Count the new pair.
            } else {  // Handle the case with no available complement.
                ++waiting[value];  // Store another unused copy of this number.
            }  // Close the current block or class.
        }  // Close the current block or class.
        return pairs;  // Return the pair count.
    }  // Close the current block or class.
};  // Close the current block or class.
