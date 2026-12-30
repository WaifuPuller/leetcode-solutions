class Solution {
public:
    vector<int> divisibilityArray(string word, int m) {
        vector<int> result(word.size());
        long long remainder = 0;
        for (int i = 0; i < word.size(); ++i) {
            remainder = (remainder * 10 + word[i] - '0') % m;
            if (remainder == 0) result[i] = 1;
        }
        return result;
    }
};
