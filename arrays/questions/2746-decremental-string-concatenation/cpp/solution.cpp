class Solution {
public:
    int minimizeConcatenatedLength(vector<string>& words) {
        const int inf = 1000000000;
        int dp[26][26];
        for (auto& row : dp) fill(begin(row), end(row), inf);
        dp[words[0].front() - 'a'][words[0].back() - 'a'] = words[0].size();
        for (int i = 1; i < words.size(); i++) {
            const string& word = words[i];
            int a = word.front() - 'a', b = word.back() - 'a', len = word.size();
            int next[26][26];
            for (auto& row : next) fill(begin(row), end(row), inf);
            for (int l = 0; l < 26; l++) for (int r = 0; r < 26; r++) {
                if (dp[l][r] == inf) continue;
                next[l][b] = min(next[l][b], dp[l][r] + len - (r == a));
                next[a][r] = min(next[a][r], dp[l][r] + len - (b == l));
            }
            for (int l = 0; l < 26; l++) for (int r = 0; r < 26; r++) dp[l][r] = next[l][r];
        }
        int best = inf;
        for (auto& row : dp) for (int value : row) best = min(best, value);
        return best;
    }
};
