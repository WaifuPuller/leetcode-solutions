class Solution {
public:
    vector<string> commonChars(vector<string>& words) {
        vector<int> counts(26, 0);
        for (char ch : words[0]) ++counts[ch - 'a'];
        for (int w = 1; w < (int)words.size(); ++w) {
            vector<int> current(26, 0);
            for (char ch : words[w]) ++current[ch - 'a'];
            for (int i = 0; i < 26; ++i) counts[i] = min(counts[i], current[i]);
        }
        vector<string> result;
        for (int i = 0; i < 26; ++i) {
            for (int j = 0; j < counts[i]; ++j) result.push_back(string(1, 'a' + i));
        }
        return result;
    }
};
