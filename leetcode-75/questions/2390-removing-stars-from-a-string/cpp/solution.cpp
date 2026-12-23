class Solution {  // Define the class LeetCode calls.
public:  // Make the method accessible.
    string removeStars(string s) {  // Define the method and its input parameters.
        string stack;  // Use a string as a character stack.
        for (char c : s) {  // Visit each character.
            if (c == '*') stack.pop_back();  // Remove the last character for a star.
            else stack.push_back(c);  // Append a normal character.
        }  // Close the current block or class.
        return stack;  // Return the surviving characters.
    }  // Close the current block or class.
};  // Close the current block or class.
