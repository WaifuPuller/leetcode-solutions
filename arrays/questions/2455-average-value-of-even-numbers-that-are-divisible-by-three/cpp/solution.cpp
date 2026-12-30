#include <vector>
class Solution {
public:
    int averageValue(std::vector<int>& nums) {
        int total = 0, count = 0;
        for (int x : nums) {
            if (x % 6 == 0) {
                total += x;
                ++count;
            }
        }
        return count == 0 ? 0 : total / count;
    }
};
