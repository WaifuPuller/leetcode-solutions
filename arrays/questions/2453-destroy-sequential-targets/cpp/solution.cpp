#include <unordered_map>
#include <vector>
class Solution {
public:
    int destroyTargets(std::vector<int>& nums, int space) {
        std::unordered_map<int, int> counts;
        for (int x : nums) ++counts[x % space];
        int best = nums[0], most = 0;
        for (int x : nums) {
            int count = counts[x % space];
            if (count > most || (count == most && x < best)) {
                best = x;
                most = count;
            }
        }
        return best;
    }
};
