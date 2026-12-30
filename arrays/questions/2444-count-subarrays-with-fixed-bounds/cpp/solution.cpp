#include <algorithm>
#include <vector>
class Solution {
public:
    long long countSubarrays(std::vector<int>& nums, int minK, int maxK) {
        int bad = -1, low = -1, high = -1;
        long long answer = 0;
        for (int i = 0; i < (int)nums.size(); ++i) {
            int x = nums[i];
            if (x < minK || x > maxK) bad = i;
            if (x == minK) low = i;
            if (x == maxK) high = i;
            answer += std::max(0, std::min(low, high) - bad);
        }
        return answer;
    }
};
