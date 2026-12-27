// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    vector<string> wordSubsets(vector<string>& words1, vector<string>& words2) {
        // Initialize the required letter counts.
        vector<int> required(26);
        for (const string& word : words2) {
            // Count letters in this word.
            vector<int> count(26);
            for (char ch : word) {
                // Increment the count for this letter.
                ++count[ch - 'a'];
            }
            for (int i = 0; i < 26; ++i) {
                // Keep the largest required count.
                required[i] = max(required[i], count[i]);
            }
        }
        // Collect qualifying words.
        vector<string> answer;
        for (const string& word : words1) {
            // Count letters in this word.
            vector<int> count(26);
            for (char ch : word) {
                // Increment the count for this letter.
                ++count[ch - 'a'];
            }
            // Track whether all requirements hold.
            bool valid = true;
            for (int i = 0; i < 26; ++i) {
                // Reject a missing letter.
                if (count[i] < required[i]) {
                    valid = false;
                    break;
                }
            }
            if (valid) {
                // Save the qualifying word.
                answer.push_back(word);
            }
        }
        return answer;
    }
};