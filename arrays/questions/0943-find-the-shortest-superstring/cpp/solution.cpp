// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    string shortestSuperstring(vector<string>& words) {
        int n = words.size();
        // Store pairwise overlap lengths.
        vector<vector<int>> overlap(n, vector<int>(n));
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                if (i == j) {
                    continue;
                }
                for (int len = min(words[i].size(), words[j].size()); len > 0; --len) {
                    if (words[i].compare(words[i].size() - len, len, words[j], 0, len) == 0) {
                        overlap[i][j] = len;
                        break;
                    }
                }
            }
        }
        int size = 1 << n;
        // Store scores and parent links.
        vector<vector<int>> dp(size, vector<int>(n, -1)), parent(size, vector<int>(n, -1));
        for (int i = 0; i < n; ++i) {
            // Initialize a one-word state.
            dp[1 << i][i] = 0;
        }
        for (int mask = 0; mask < size; ++mask) {
            for (int last = 0; last < n; ++last) {
                if (dp[mask][last] < 0) {
                    continue;
                }
                for (int next = 0; next < n; ++next) {
                    if (mask & (1 << next)) {
                        continue;
                    }
                    // Add the next word to the subset.
                    int nextMask = mask | (1 << next);
                    // Compute the new total overlap.
                    int score = dp[mask][last] + overlap[last][next];
                    if (score > dp[nextMask][next]) {
                        dp[nextMask][next] = score;
                        parent[nextMask][next] = last;
                    }
                }
            }
        }
        int mask = size - 1, last = 0;
        for (int i = 1; i < n; ++i) {
            if (dp[mask][i] > dp[mask][last]) {
                last = i;
            }
        }
        vector<int> order;
        while (last != -1) {
            order.push_back(last);
            int prev = parent[mask][last];
            mask ^= 1 << last;
            last = prev;
        }
        // Restore the forward order.
        reverse(order.begin(), order.end());
        // Build the answer.
        string result = words[order[0]];
        for (int i = 1; i < n; ++i) {
            // Append the non-overlapping suffix.
            result += words[order[i]].substr(overlap[order[i - 1]][order[i]]);
        }
        return result;
    }
};