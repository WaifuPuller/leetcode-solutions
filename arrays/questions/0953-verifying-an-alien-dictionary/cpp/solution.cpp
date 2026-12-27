// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    bool isAlienSorted(vector<string>& words, string order) {
        // Build the alphabet rank table.
        int rank[26];
        for (int i = 0; i < 26; ++i) {
            // Record the letter rank.
            rank[order[i] - 'a'] = i;
        }
        for (int i = 1; i < words.size(); ++i) {
            // Read the two words without copying.
            const string& first = words[i - 1];
            const string& second = words[i];
            int j = 0;
            // Find the first difference.
            while (j < first.size() && j < second.size() && first[j] == second[j]) {
                ++j;
            }
            // Check the prefix case.
            if (j == second.size() && j < first.size()) {
                return false;
            }
            if (j < first.size() && j < second.size() && rank[first[j] - 'a'] > rank[second[j] - 'a']) {
                return false;
            }
        }
        return true;
    }
};