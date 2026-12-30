#include <algorithm>
#include <cstdlib>
#include <vector>
class Solution {
public:
    long long minimumTotalDistance(std::vector<int>& robot, std::vector<std::vector<int>>& factory) {
        std::sort(robot.begin(), robot.end());
        std::sort(factory.begin(), factory.end());
        int n = robot.size(), used = 0;
        std::vector<long long> dp(n + 1, 1LL << 60);
        dp[0] = 0;
        for (const auto& f : factory) {
            for (int slot = 0; slot < f[1]; ++slot) {
                ++used;
                for (int i = std::min(n, used); i >= 1; --i)
                    dp[i] = std::min(dp[i], dp[i - 1] + std::llabs((long long)robot[i - 1] - f[0]));
            }
        }
        return dp[n];
    }
};
