class Solution {
public:
    int squareFreeSubsets(vector<int>& nums) {
        const int mod = 1000000007;
        int freq[31] = {}, primes[10] = {2,3,5,7,11,13,17,19,23,29};
        for (int x : nums) ++freq[x];
        vector<long long> dp(1024);
        dp[0] = 1;
        for (int x = 2; x <= 30; ++x) {
            if (!freq[x]) continue;
            int mask = 0;
            bool valid = true;
            for (int i = 0; i < 10; ++i) {
                int p = primes[i];
                if (x % (p*p) == 0) { valid = false; break; }
                if (x % p == 0) mask |= 1 << i;
            }
            if (!valid) continue;
            for (int m = 1023; m >= 0; --m) if (!(m & mask))
                dp[m | mask] = (dp[m | mask] + dp[m] * freq[x]) % mod;
        }
        long long total = 0;
        for (long long v : dp) total = (total + v) % mod;
        for (int i = 0; i < freq[1]; ++i) total = total * 2 % mod;
        return (total + mod - 1) % mod;
    }
};
