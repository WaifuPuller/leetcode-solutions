#include <vector>
using namespace std;

class Solution {
public:
    int subsetXORSum(vector<int>& nums) {
        int total = 0, n = (int)nums.size();
        for (int mask = 0; mask < (1 << n); ++mask) {
            int value = 0;
            for (int i = 0; i < n; ++i) {
                if (mask & (1 << i)) value ^= nums[i];
            }
            total += value;
        }
        return total;
    }
};