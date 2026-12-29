#include <algorithm>
#include <vector>
using namespace std;
class Solution {
public:
    int numTimesAllBlue(vector<int>& flips) {
        int highest = 0, count = 0;
        for (int i = 0; i < (int)flips.size(); ++i) {
            highest = max(highest, flips[i]);
            if (highest == i + 1) ++count;
        }
        return count;
    }
};