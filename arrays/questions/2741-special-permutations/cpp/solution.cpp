class Solution {
public:
    int specialPerm(vector<int>& nums) {
        int n = nums.size(), full = (1 << n) - 1, mod = 1000000007;
        vector<int> adjacent(n);
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                if (i != j && (nums[i] % nums[j] == 0 || nums[j] % nums[i] == 0))
                    adjacent[i] |= 1 << j;
        vector<vector<int>> dp(full + 1, vector<int>(n));
        for (int i = 0; i < n; i++) dp[1 << i][i] = 1;
        for (int mask = 1; mask <= full; mask++) {
            for (int last = 0; last < n; last++) {
                int count = dp[mask][last];
                if (!count) continue;
                int remaining = adjacent[last] & ~mask;
                while (remaining) {
                    int bit = remaining & -remaining;
                    int next = __builtin_ctz(bit), target = mask | bit;
                    dp[target][next] = (dp[target][next] + count) % mod;
                    remaining -= bit;
                }
            }
        }
        long long answer = 0;
        for (int count : dp[full]) answer += count;
        return answer % mod;
    }
};
