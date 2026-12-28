class Solution {
    int n;
    vector<int> suffix;
    vector<vector<int>> memo;

    int solve(int i, int m) {
        if (i + 2 * m >= n) return suffix[i];
        if (memo[i][m] != 0) return memo[i][m];
        int best = 0;
        for (int x = 1; x <= 2 * m; ++x)
            best = max(best, suffix[i] - solve(i + x, max(m, x)));
        return memo[i][m] = best;
    }

public:
    int stoneGameII(vector<int>& piles) {
        n = piles.size();
        suffix.assign(n + 1, 0);
        memo.assign(n, vector<int>(n + 1, 0));
        for (int i = n - 1; i >= 0; --i) suffix[i] = suffix[i + 1] + piles[i];
        return solve(0, 1);
    }
};
