#include <algorithm>
#include <vector>
class Solution {
public:
    int longestSquareStreak(std::vector<int>& nums) {
        std::sort(nums.begin(), nums.end());
        int maxValue = nums.back();
        std::vector<int> lengths(maxValue + 1);
        std::vector<bool> present(maxValue + 1);
        for (int x : nums) present[x] = true;
        int best = 0;
        for (int x : nums) {
            if (lengths[x] == 0) lengths[x] = 1;
            best = std::max(best, lengths[x]);
            long long square = 1LL * x * x;
            if (square <= maxValue && present[square])
                lengths[square] = std::max(lengths[square], lengths[x] + 1);
        }
        return best >= 2 ? best : -1;
    }
};
