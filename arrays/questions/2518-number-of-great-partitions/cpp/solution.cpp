#include <vector>
class Solution {
public:
    int countPartitions(std::vector<int>& nums, int k) {
        const long long mod = 1000000007;
        long long total = 0, all = 1;
        for (int x : nums) { total += x; all = all * 2 % mod; }
        if (total < 2LL * k) return 0;
        std::vector<long long> ways(k);
        ways[0] = 1;
        for (int x : nums)
            for (int s = k - 1; s >= x; --s) ways[s] = (ways[s] + ways[s - x]) % mod;
        long long bad = 0;
        for (long long w : ways) bad = (bad + w) % mod;
        return (all - 2 * bad + 2 * mod) % mod;
    }
};
