#include <algorithm>
#include <cmath>
#include <vector>
using namespace std;

class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        // Start with a sum of three different positions.
        int best = nums[0] + nums[1] + nums[2];
        for (int i = 0; i + 2 < (int)nums.size(); ++i) {
            int left = i + 1;
            int right = (int)nums.size() - 1;
            while (left < right) {
                int total = nums[i] + nums[left] + nums[right];
                if (abs(total - target) < abs(best - target)) {
                    best = total;
                }
                if (total == target) return total;
                if (total < target) ++left;
                else --right;
            }
        }
        return best;
    }
};
