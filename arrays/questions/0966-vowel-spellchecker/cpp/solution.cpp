// See ../README.md and explanation.md for the walkthrough.
class Solution {
    // Normalize case.
    string lower(string word) {
        for (char& ch : word) {
            ch = tolower(ch);
        }
        return word;
    }
    // Normalize vowels.
    string mask(string word) {
        word = lower(word);
        for (char& ch : word) {
            if (string("aeiou").find(ch) != string::npos) {
                ch = '#';
            }
        }
        return word;
    }
public:
    vector<string> spellchecker(vector<string>& wordlist, vector<string>& queries) {
        // Store exact matches.
        unordered_set<string> exact(wordlist.begin(), wordlist.end());
        unordered_map<string, string> lowerWords, vowels;
        for (const string& word : wordlist) {
            // Keep the first lowercase match.
            lowerWords.emplace(lower(word), word);
            // Keep the first masked match.
            vowels.emplace(mask(word), word);
        }
        vector<string> answer;
        for (const string& query : queries) {
            if (exact.count(query)) {
                answer.push_back(query);
            } else if (lowerWords.count(lower(query))) {
                answer.push_back(lowerWords[lower(query)]);
            } else if (vowels.count(mask(query))) {
                answer.push_back(vowels[mask(query)]);
            } else {
                answer.push_back("");
            }
        }
        return answer;
    }
};