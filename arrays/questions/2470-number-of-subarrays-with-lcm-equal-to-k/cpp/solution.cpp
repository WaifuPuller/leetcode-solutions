#include <numeric>
#include <vector>
class Solution {
public:
    int subarrayLCM(std::vector<int>& nums, int k) {
        int answer = 0;
        for (int left = 0; left < (int)nums.size(); ++left) {
            int lcm = 1;
            for (int right = left; right < (int)nums.size(); ++right) {
                int value = nums[right];
                lcm = lcm / std::gcd(lcm, value) * value;
                if (k % lcm != 0) break;
                if (lcm == k) ++answer;
            }
        }
        return answer;
    }
};
