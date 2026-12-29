#include <algorithm>
#include <vector>
using namespace std;
class Solution {
public:
    int minStartValue(vector<int>& nums) {
        int prefix = 0, lowest = 0;
        for (int value : nums) {
            prefix += value;
            lowest = min(lowest, prefix);
        }
        return 1 - lowest;
    }
};