#include <algorithm>
#include <unordered_map>
#include <vector>
class Solution {
public:
    long long maximumSubarraySum(std::vector<int>& nums, int k) {
        std::unordered_map<int, int> counts;
        long long total = 0, best = 0;
        for (int i = 0; i < (int)nums.size(); ++i) {
            int x = nums[i];
            total += x;
            ++counts[x];
            if (i >= k) {
                int old = nums[i - k];
                total -= old;
                if (--counts[old] == 0) counts.erase(old);
            }
            if (i >= k - 1 && (int)counts.size() == k) best = std::max(best, total);
        }
        return best;
    }
};
