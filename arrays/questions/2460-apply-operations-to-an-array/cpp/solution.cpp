#include <vector>
class Solution {
public:
    std::vector<int> applyOperations(std::vector<int>& nums) {
        for (int i = 0; i + 1 < (int)nums.size(); ++i) {
            if (nums[i] == nums[i + 1]) {
                nums[i] *= 2;
                nums[i + 1] = 0;
            }
        }
        int write = 0;
        for (int x : nums) if (x != 0) nums[write++] = x;
        while (write < (int)nums.size()) nums[write++] = 0;
        return nums;
    }
};
