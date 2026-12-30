#include <vector>
class Solution {
public:
    std::vector<int> secondGreaterElement(std::vector<int>& nums) {
        std::vector<int> answer(nums.size(), -1), first, second;
        for (int i = 0; i < (int)nums.size(); ++i) {
            while (!second.empty() && nums[second.back()] < nums[i]) {
                answer[second.back()] = nums[i];
                second.pop_back();
            }
            std::vector<int> moved;
            while (!first.empty() && nums[first.back()] < nums[i]) {
                moved.push_back(first.back());
                first.pop_back();
            }
            for (int j = (int)moved.size() - 1; j >= 0; --j) second.push_back(moved[j]);
            first.push_back(i);
        }
        return answer;
    }
};
