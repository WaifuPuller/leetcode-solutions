#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int maximumDifference(vector<int>& nums) {
        int smallest = nums[0], best = -1;
        for (int i = 1; i < (int)nums.size(); ++i) {
            if (nums[i] > smallest) best = max(best, nums[i] - smallest);
            else smallest = nums[i];
        }
        return best;
    }
};