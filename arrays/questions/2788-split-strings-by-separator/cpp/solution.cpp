class Solution {
public:
    vector<string> splitWordsBySeparator(vector<string>& words, char separator) {
        vector<string> result;
        for (const string& word : words) {
            int start = 0;
            for (int i = 0; i <= word.size(); i++) {
                if (i == word.size() || word[i] == separator) {
                    if (i > start) result.push_back(word.substr(start, i - start));
                    start = i + 1;
                }
            }
        }
        return result;
    }
};
