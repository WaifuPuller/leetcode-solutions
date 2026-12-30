#include <algorithm>
#include <vector>
class Solution {
public:
    int maxJump(std::vector<int>& stones) {
        int best = stones[1] - stones[0];
        for (int i = 2; i < (int)stones.size(); ++i)
            best = std::max(best, stones[i] - stones[i - 2]);
        return best;
    }
};
