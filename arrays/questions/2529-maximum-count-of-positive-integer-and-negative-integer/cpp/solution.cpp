#include <algorithm>
#include <vector>
class Solution {
public:
    int maximumCount(std::vector<int>& nums) {
        int negative = 0, positive = 0;
        for (int x : nums) {
            if (x < 0) ++negative;
            else if (x > 0) ++positive;
        }
        return std::max(negative, positive);
    }
};
