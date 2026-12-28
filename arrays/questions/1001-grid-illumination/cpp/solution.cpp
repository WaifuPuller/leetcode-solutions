class Solution {
public:
    vector<int> gridIllumination(int n, vector<vector<int>>& lamps, vector<vector<int>>& queries) {
        unordered_set<long long> active;
        unordered_map<int, int> rows, cols, diag, anti;
        for (const auto& lamp : lamps) {
            int r = lamp[0], c = lamp[1];
            long long key = 1LL * r * n + c;
            if (!active.insert(key).second) continue;
            ++rows[r]; ++cols[c]; ++diag[r - c]; ++anti[r + c];
        }
        vector<int> answer;
        for (const auto& query : queries) {
            int r = query[0], c = query[1];
            answer.push_back(rows[r] > 0 || cols[c] > 0 || diag[r - c] > 0 || anti[r + c] > 0);
            for (int x = max(0, r - 1); x <= min(n - 1, r + 1); ++x) {
                for (int y = max(0, c - 1); y <= min(n - 1, c + 1); ++y) {
                    if (active.erase(1LL * x * n + y)) {
                        --rows[x]; --cols[y]; --diag[x - y]; --anti[x + y];
                    }
                }
            }
        }
        return answer;
    }
};
