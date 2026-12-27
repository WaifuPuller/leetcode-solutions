// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int numFactoredBinaryTrees(vector<int>& arr) {
        sort(arr.begin(), arr.end());
        // Save the number of trees for each processed root.
        unordered_map<int, long long> dp;
        const long long mod = 1000000007;
        long long total = 0;
        for (int root : arr) {
            // Every root can form a single-node tree.
            long long ways = 1;
            for (int left : arr) {
                if (left >= root) {
                    break;
                }
                if (root % left == 0) {
                    int right = root / left;
                    if (dp.count(right)) {
                        ways = (ways + dp[left] * dp[right]) % mod;
                    }
                }
            }
            dp[root] = ways;
            total = (total + ways) % mod;
        }
        return total;
    }
};
