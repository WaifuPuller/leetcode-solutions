#include <algorithm>
#include <vector>
class Solution {
public:
    int longestSubarray(std::vector<int>& nums) {
        int largest = *std::max_element(nums.begin(), nums.end());
        int best = 0, run = 0;
        for (int x : nums) {
            run = x == largest ? run + 1 : 0;
            best = std::max(best, run);
        }
        return best;
    }
};
