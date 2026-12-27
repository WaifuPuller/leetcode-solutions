// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int lenLongestFibSubseq(vector<int>& arr) {
        int n = arr.size(), best = 0;
        unordered_map<int, int> index;
        for (int i = 0; i < n; ++i) index[arr[i]] = i;
        // Store lengths by ending pair.
        vector<vector<int>> lengths(n, vector<int>(n));
        for (int j = 0; j < n; ++j) {
            for (int i = 0; i < j; ++i) {
                // Look up the required earlier value.
                auto it = index.find(arr[j] - arr[i]);
                if (it != index.end() && it->second < i) {
                    int k = it->second;
                    // Extend the earlier sequence.
                    lengths[i][j] = max(2, lengths[k][i]) + 1;
                    best = max(best, lengths[i][j]);
                }
            }
        }
        return best;
    }
};
