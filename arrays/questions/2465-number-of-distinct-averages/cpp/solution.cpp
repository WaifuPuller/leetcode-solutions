#include <algorithm>
#include <unordered_set>
#include <vector>
class Solution {
public:
    int distinctAverages(std::vector<int>& nums) {
        std::sort(nums.begin(), nums.end());
        std::unordered_set<int> sums;
        int left = 0, right = nums.size() - 1;
        while (left < right) {
            sums.insert(nums[left] + nums[right]);
            left++;
            right--;
        }
        return sums.size();
    }
};
