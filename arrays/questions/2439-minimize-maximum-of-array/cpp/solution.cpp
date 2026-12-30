#include <algorithm>
#include <vector>
class Solution {
public:
    int minimizeArrayValue(std::vector<int>& nums) {
        long long total = 0, best = 0;
        for (int i = 0; i < (int)nums.size(); ++i) {
            total += nums[i];
            long long count = i + 1;
            best = std::max(best, (total + count - 1) / count);
        }
        return (int)best;
    }
};
