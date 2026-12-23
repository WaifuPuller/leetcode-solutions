class Solution {  // Define the class used by LeetCode.
public:  // Make the following members accessible.
    vector<int> successfulPairs(vector<int>& spells, vector<int>& potions, long long success) {  // Define the method and its parameters.
        sort(potions.begin(), potions.end());  // Sort potions in increasing order.
        vector<int> result;  // Collect one count per spell.
        for (int spell : spells) {  // Define the method and its parameters.
            long long needed = (success + spell - 1) / spell;  // Round the threshold upward.
            auto first = lower_bound(potions.begin(), potions.end(), needed);  // Find the first qualifying potion.
            result.push_back(potions.end() - first);  // Count the successful suffix.
        }  // Close the current block or class.
        return result;  // Return counts in spell order.
    }  // Close the current block or class.
};  // Close the current block or class.
