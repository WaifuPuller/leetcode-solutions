class Solution {  // Define the class LeetCode calls.
public:  // Make the method accessible.
    int maxVowels(string s, int k) {  // Define the method and its input parameters.
        string vowels = "aeiou";  // Store the vowels as text.
        int current = 0;  // Start the count at zero.
        for (int i = 0; i < k; ++i) {  // Visit the first k positions.
            if (vowels.find(s[i]) != string::npos) ++current;  // Count a vowel when find succeeds.
        }  // Close the current block or class.
        int best = current;  // Remember the first window's count.
        for (int i = k; i < (int)s.size(); ++i) {  // Move the right edge through the remaining characters.
            if (vowels.find(s[i]) != string::npos) ++current;  // Count an entering vowel.
            if (vowels.find(s[i - k]) != string::npos) --current;  // Remove a leaving vowel.
            best = max(best, current);  // Keep the largest count.
        }  // Close the current block or class.
        return best;  // Return the largest count.
    }  // Close the current block or class.
};  // Close the current block or class.
