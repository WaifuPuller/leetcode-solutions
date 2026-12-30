#include <algorithm>
#include <vector>
class Solution {
public:
    int captureForts(std::vector<int>& forts) {
        int previous = -1, best = 0;
        for (int i = 0; i < (int)forts.size(); ++i) {
            if (forts[i] != 0) {
                if (previous != -1 && forts[previous] != forts[i])
                    best = std::max(best, i - previous - 1);
                previous = i;
            }
        }
        return best;
    }
};
