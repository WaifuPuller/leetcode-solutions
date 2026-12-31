class Solution {
public:
    vector<vector<int>> findPrimePairs(int n) {
        vector<bool> composite(n + 1);
        for (int p = 2; 1LL * p * p <= n; p++) {
            if (!composite[p]) {
                for (int k = p * p; k <= n; k += p) composite[k] = true;
            }
        }
        vector<vector<int>> answer;
        for (int a = 2; a <= n / 2; a++) {
            if (!composite[a] && !composite[n - a])
                answer.push_back({a, n - a});
        }
        return answer;
    }
};
