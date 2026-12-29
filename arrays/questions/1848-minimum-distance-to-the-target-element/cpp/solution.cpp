#include <vector>
#include <algorithm>
#include <cstdlib>
using namespace std;

class Solution {
public:
    int getMinDistance(vector<int>& nums, int target, int start) {
        int best = (int)nums.size();
        for (int i = 0; i < (int)nums.size(); ++i) {
            if (nums[i] == target) best = min(best, abs(i - start));
        }
        return best;
    }
};