class Solution {
public:
    int maxEqualRowsAfterFlips(vector<vector<int>>& matrix) {
        unordered_map<string, int> counts;
        int best = 0;
        for (const auto& row : matrix) {
            string pattern;
            for (int value : row) pattern += char('0' + (value ^ row[0]));
            best = max(best, ++counts[pattern]);
        }
        return best;
    }
};
