#include <vector>
using namespace std;

class Solution {
    int atMost(const vector<int>& nums, int limit) {
        if (limit < 0) return 0;
        int left = 0, odds = 0, count = 0;
        for (int right = 0; right < (int)nums.size(); ++right) {
            odds += nums[right] % 2;
            while (odds > limit) {
                odds -= nums[left] % 2;
                ++left;
            }
            count += right - left + 1;
        }
        return count;
    }
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        return atMost(nums, k) - atMost(nums, k - 1);
    }
};
