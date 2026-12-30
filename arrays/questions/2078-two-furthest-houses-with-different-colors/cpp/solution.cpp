#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    int maxDistance(vector<int>& colors) {
        int best = 0, last = colors.size() - 1;
        for (int i = 0; i <= last; ++i) {
            if (colors[i] != colors[0]) best = max(best, i);
            if (colors[i] != colors[last]) best = max(best, last - i);
        }
        return best;
    }
};
