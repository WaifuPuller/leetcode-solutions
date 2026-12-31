class Solution {
public:
    int longestValidSubstring(string word, vector<string>& forbidden) {
        unordered_set<string> banned(forbidden.begin(), forbidden.end());
        int left = 0, best = 0;
        for (int right = 0; right < word.size(); right++) {
            for (int start = right; start >= max(left, right - 9); start--) {
                if (banned.count(word.substr(start, right - start + 1))) {
                    left = start + 1;
                    break;
                }
            }
            best = max(best, right - left + 1);
        }
        return best;
    }
};
