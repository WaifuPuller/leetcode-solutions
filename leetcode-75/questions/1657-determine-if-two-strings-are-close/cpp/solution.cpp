class Solution {  // Define the class LeetCode calls.
public:  // Make the method accessible.
    bool closeStrings(string word1, string word2) {  // Define the method and its input parameters.
        vector<int> a(26), b(26);  // Allocate counters for both words.
        for (char c : word1) a[c - 'a']++;  // Count first-word letters by alphabet index.
        for (char c : word2) b[c - 'a']++;  // Count second-word letters.
        for (int i = 0; i < 26; i++) {  // Inspect each letter's presence.
            if ((a[i] == 0) != (b[i] == 0)) return false;  // Reject if the sets of letters differ.
        }  // Close the current block or class.
        sort(a.begin(), a.end());  // Sort the first counts.
        sort(b.begin(), b.end());  // Sort the second counts.
        return a == b;  // Compare the frequency multisets.
    }  // Close the current block or class.
};  // Close the current block or class.
