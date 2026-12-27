// See ../README.md and explanation.md for the walkthrough.
class Solution {
    bool matches(const string& word, const string& pattern) {
        if (word.size() != pattern.size()) return false;
        // Zero means no mapping has been stored.
        int forward[26] = {}, reverse[26] = {};
        for (int i = 0; i < word.size(); ++i) {
            int a = word[i] - 'a', b = pattern[i] - 'a';
            // Reject a conflicting forward mapping.
            if (forward[a] && forward[a] != b + 1) return false;
            // Reject a conflicting reverse mapping.
            if (reverse[b] && reverse[b] != a + 1) return false;
            forward[a] = b + 1;
            reverse[b] = a + 1;
        }
        return true;
    }
public:
    vector<string> findAndReplacePattern(vector<string>& words, string pattern) {
        vector<string> result;
        for (const string& word : words)
            if (matches(word, pattern)) result.push_back(word);
        return result;
    }
};
