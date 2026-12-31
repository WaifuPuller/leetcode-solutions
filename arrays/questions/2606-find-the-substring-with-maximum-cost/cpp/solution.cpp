class Solution {
public:
    int maximumCostSubstring(string s, string chars, vector<int>& vals) {
        int value[26];
        for (int i = 0; i < 26; ++i) value[i] = i + 1;
        for (int i = 0; i < (int)chars.size(); ++i) value[chars[i] - 'a'] = vals[i];
        int current = 0, best = 0;
        for (char c : s) {
            current = max(0, current + value[c - 'a']);
            best = max(best, current);
        }
        return best;
    }
};