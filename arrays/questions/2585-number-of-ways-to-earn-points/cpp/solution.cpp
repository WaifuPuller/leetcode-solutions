class Solution {
public:
    int waysToReachTarget(int target, vector<vector<int>>& types) {
        const int mod = 1000000007;
        vector<int> dp(target+1);
        dp[0] = 1;
        for (auto& type : types) {
            int count = type[0], mark = type[1];
            vector<int> next(target+1);
            for (int score = 0; score <= target; ++score) {
                long long value = dp[score];
                if (score >= mark) value += next[score-mark];
                int expired = score - (count+1)*mark;
                if (expired >= 0) value -= dp[expired];
                next[score] = (value % mod + mod) % mod;
            }
            dp.swap(next);
        }
        return dp[target];
    }
};
