class Solution {  // Define the class LeetCode calls.
public:  // Make the method accessible.
    string decodeString(string s) {  // Define the method and its input parameters.
        vector<string> texts;  // Store outer text for each level.
        vector<int> counts;  // Store the repeat counts.
        string text;  // Initialize current decoded text.
        int count = 0;  // Initialize the numeric count.
        for (char c : s) {  // Read each character.
            if (c >= '0' && c <= '9') count = count * 10 + c - '0';  // Accumulate digits into a number.
            else if (c == '[') {  // Enter a bracketed level.
                texts.push_back(text);  // Save the outer text.
                counts.push_back(count);  // Save the repeat count.
                text.clear();  // Clear text for the inner level.
                count = 0;  // Reset the count.
            } else if (c == ']') {  // Finish the current level.
                int times = counts.back();  // Read the saved count.
                counts.pop_back();  // Remove that count from the stack.
                string result = texts.back();  // Recover outer text.
                texts.pop_back();  // Remove that saved text.
                for (int i = 0; i < times; i++) result += text;  // Append the inner text repeatedly.
                text = result;  // Continue with the combined text.
            } else text += c;  // Append a literal letter.
        }  // Close the current block or class.
        return text;  // Return the decoded text.
    }  // Close the current block or class.
};  // Close the current block or class.
