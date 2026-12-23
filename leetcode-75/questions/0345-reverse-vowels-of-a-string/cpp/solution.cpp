class Solution {  // Define the class LeetCode calls.
public:  // Make the following method accessible.
    string reverseVowels(string s) {  // Define the method; s is a copy that can be changed.
        string vowels = "aeiouAEIOU";  // Store the characters considered vowels.
        int left = 0, right = (int)s.size() - 1;  // Start at the first and last positions.
        while (left < right) {  // Repeat while the positions have not crossed.
            while (left < right && vowels.find(s[left]) == string::npos) ++left;  // Skip characters not found in the vowel string. npos means not found.
            while (left < right && vowels.find(s[right]) == string::npos) --right;  // Skip non-vowels from the right.
            swap(s[left], s[right]);  // Exchange the two characters.
            ++left;  // Advance the left pointer.
            --right;  // Retreat the right pointer.
        }  // Close the current block or class.
        return s;  // Return the changed string.
    }  // Close the current block or class.
};  // Close the current block or class.
