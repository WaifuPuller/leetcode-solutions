#include <cstdlib>
#include <vector>
class Solution {
public:
    int differenceOfSum(std::vector<int>& nums) {
        int total = 0, digits = 0;
        for (int x : nums) {
            total += x;
            while (x > 0) { digits += x % 10; x /= 10; }
        }
        return std::abs(total - digits);
    }
};
