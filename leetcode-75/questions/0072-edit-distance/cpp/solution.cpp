class Solution {  // Define the class used by LeetCode.
public:  // Make the following members accessible.
    int minDistance(string word1, string word2) {  // Define the method and its parameters.
        vector<int> previous(word2.size() + 1);  // Allocate the first row.
        for (int j = 0; j <= word2.size(); j++) previous[j] = j;  // Initialize distances from the empty word.
        for (int i = 1; i <= word1.size(); i++) {  // Define the method and its parameters.
            vector<int> current(word2.size() + 1);  // Allocate the next row.
            current[0] = i;  // Set the distance to the empty word.
            for (int j = 1; j <= word2.size(); j++) {  // Define the method and its parameters.
                if (word1[i - 1] == word2[j - 1]) current[j] = previous[j - 1];  // Copy the diagonal for a match.
                else current[j] = 1 + min(previous[j], min(current[j - 1], previous[j - 1]));  // Choose the cheapest edit.
            }  // Close the current block or class.
            previous = current;  // Save the completed row.
        }  // Close the current block or class.
        return previous.back();  // Return the full-word distance.
    }  // Close the current block or class.
};  // Close the current block or class.
