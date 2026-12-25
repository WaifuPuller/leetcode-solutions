class Solution {  // Define the class LeetCode calls.
public:  // Make the method accessible.
    bool uniqueOccurrences(vector<int>& arr) {  // Define the method and its input parameters.
        unordered_map<int, int> counts;  // Create a map from numbers to counts.
        for (int x : arr) counts[x]++;  // Count each number.
        unordered_set<int> seen;  // Remember frequencies already encountered.
        for (auto entry : counts) {  // Visit each number and its count.
            if (!seen.insert(entry.second).second) return false;  // Insertion fails when the count is already present.
        }  // Close the current block or class.
        return true;  // All counts were different.
    }  // Close the current block or class.
};  // Close the current block or class.
