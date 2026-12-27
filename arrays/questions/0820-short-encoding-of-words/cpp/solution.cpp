// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int minimumLengthEncoding(vector<string>& words) {
        // Remove duplicate words.
        unordered_set<string> unique(words.begin(), words.end());
        unordered_set<string> suffixes;
        for (const string& word : unique) {
            for (int i = 1; i < word.size(); ++i) {
                // Record a proper suffix.
                suffixes.insert(word.substr(i));
            }
        }
        int length = 0;
        for (const string& word : unique) {
            // Only words without a longer containing suffix need a separate entry.
            if (!suffixes.count(word)) {
                length += word.size() + 1;
            }
        }
        return length;
    }
};
