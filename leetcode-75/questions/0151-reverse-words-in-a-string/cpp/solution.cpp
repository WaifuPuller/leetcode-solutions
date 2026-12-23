class Solution {  // Define the class LeetCode calls.
public:  // Make the following method accessible.
    string reverseWords(string s) {  // Define the method returning a string.
        istringstream input(s);  // Read words from the input string as a stream.
        vector<string> words;  // Create a list of words.
        string word;  // Create a temporary string for each word.
        while (input >> word) words.push_back(word);  // Read the next word, skipping whitespace, and save it.
        string result;  // Create the output string.
        for (int i = (int)words.size() - 1; i >= 0; --i) {  // Visit words backward from the last position.
            if (!result.empty()) result += ' ';  // Add a separator only after some output exists.
            result += words[i];  // Append the current word.
        }  // Close the current block or class.
        return result;  // Return the completed text.
    }  // Close the current block or class.
};  // Close the current block or class.
