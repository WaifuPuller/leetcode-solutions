#include <algorithm>
#include <cstdlib>
#include <climits>
#include <vector>
using namespace std;

class Solution {
public:
    int maxValueAfterReverse(vector<int>& nums) {
        int base = 0, gain = 0, maxLow = INT_MIN, minHigh = INT_MAX;
        for (int i = 0; i + 1 < (int)nums.size(); ++i) {
            int a = nums[i], b = nums[i + 1], gap = abs(a - b);
            base += gap;
            gain = max(gain, abs(nums[0] - b) - gap);
            gain = max(gain, abs(a - nums.back()) - gap);
            maxLow = max(maxLow, min(a, b));
            minHigh = min(minHigh, max(a, b));
        }
        if (nums.size() > 1) gain = max(gain, 2 * (maxLow - minHigh));
        return base + gain;
    }
};