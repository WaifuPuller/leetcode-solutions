#include <unordered_set>
#include <vector>
class Solution {
public:
    bool findSubarrays(std::vector<int>& nums) {
        std::unordered_set<int> seen;
        for (int i = 0; i + 1 < (int)nums.size(); ++i) {
            int sum = nums[i] + nums[i + 1];
            if (!seen.insert(sum).second) return true;
        }
        return false;
    }
};
