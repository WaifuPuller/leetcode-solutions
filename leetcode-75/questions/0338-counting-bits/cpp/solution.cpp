class Solution {  // Define the class used by LeetCode.
public:  // Make the following members accessible.
    vector<int> countBits(int n) {  // Define the method and its parameters.
        vector<int> counts(n + 1);  // Allocate counts including zero.
        for (int i = 1; i <= n; i++) {  // Define the method and its parameters.
            counts[i] = counts[i >> 1] + (i & 1);  // Add the last bit to the smaller number's count.
        }  // Close the current block or class.
        return counts;  // Return all counts.
    }  // Close the current block or class.
};  // Close the current block or class.
