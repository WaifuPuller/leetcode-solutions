class Solution {  // Define the class used by LeetCode.
public:  // Make the following members accessible.
    int longestCommonSubsequence(string text1, string text2) {  // Define the method and its parameters.
        vector<int> previous(text2.size() + 1);  // Empty prefixes have length zero.
        for (char a : text1) {  // Define the method and its parameters.
            vector<int> current(text2.size() + 1);  // Allocate the next row.
            for (int j = 1; j <= text2.size(); j++) {  // Define the method and its parameters.
                if (a == text2[j - 1]) current[j] = previous[j - 1] + 1;  // Extend a matching pair.
                else current[j] = max(previous[j], current[j - 1]);  // Skip one final character.
            }  // Close the current block or class.
            previous = current;  // Save the completed row.
        }  // Close the current block or class.
        return previous.back();  // Return the answer for both full strings.
    }  // Close the current block or class.
};  // Close the current block or class.
