class Solution {
public:
    vector<int> vowelStrings(vector<string>& words, vector<vector<int>>& queries) {
        vector<int> prefix(words.size()+1), result;
        string vowels = "aeiou";
        for (int i = 0; i < words.size(); ++i) {
            bool valid = vowels.find(words[i].front()) != string::npos && vowels.find(words[i].back()) != string::npos;
            prefix[i+1] = prefix[i] + valid;
        }
        for (auto& q : queries) result.push_back(prefix[q[1]+1] - prefix[q[0]]);
        return result;
    }
};
