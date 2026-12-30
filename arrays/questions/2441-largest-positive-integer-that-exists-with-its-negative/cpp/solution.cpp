#include <unordered_set>
#include <vector>
class Solution {
public:
    int findMaxK(std::vector<int>& nums) {
        std::unordered_set<int> seen(nums.begin(), nums.end());
        int best = -1;
        for (int x : nums)
            if (x > 0 && seen.count(-x) && x > best) best = x;
        return best;
    }
};
