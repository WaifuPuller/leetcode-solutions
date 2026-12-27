// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    string mostCommonWord(string paragraph, vector<string>& banned) {
        // Use a set to quickly identify banned words.
        unordered_set<string> blocked(banned.begin(), banned.end());
        unordered_map<string, int> counts;
        string word, best;
        paragraph += ' ';
        for (char ch : paragraph) {
            if (ch >= 'A' && ch <= 'Z') {
                ch = ch - 'A' + 'a';
            }
            if (ch >= 'a' && ch <= 'z') {
                word += ch;
            } else if (!word.empty()) {
                if (!blocked.count(word)) {
                    // Record one more occurrence of this word.
                    ++counts[word];
                    if (best.empty() || counts[word] > counts[best]) {
                        best = word;
                    }
                }
                word.clear();
            }
        }
        return best;
    }
};
