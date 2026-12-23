class Solution {  // Define the class used by LeetCode.
    void visit(const string& digits, const vector<string>& map, int index, string& prefix, vector<string>& result) {  // Explore choices after the current prefix.
        if (index == digits.size()) {  // Define the method and its parameters.
            result.push_back(prefix);  // Save the completed string.
            return;  // Stop this branch.
        }  // Close the current block or class.
        for (char letter : map[digits[index] - '0']) {  // Define the method and its parameters.
            prefix.push_back(letter);  // Add the next letter.
            visit(digits, map, index + 1, prefix, result);  // Explore the extended prefix.
            prefix.pop_back();  // Undo the choice before trying another.
        }  // Close the current block or class.
    }  // Close the current block or class.
public:  // Make the following members accessible.
    vector<string> letterCombinations(string digits) {  // Define the method and its parameters.
        vector<string> result;  // Store completed strings.
        if (digits.empty()) return result;  // Handle an empty input.
        vector<string> map = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};  // Map digits to letters.
        string prefix;  // Start with an empty prefix.
        visit(digits, map, 0, prefix, result);  // Start before the first digit.
        return result;  // Return all completed strings.
    }  // Close the current block or class.
};  // Close the current block or class.
