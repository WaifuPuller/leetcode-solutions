#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    int maxSumDivThree(vector<int>& nums) {
        vector<int> best = {0, -1, -1};
        for (int value : nums) {
            vector<int> previous = best;
            for (int total : previous) {
                if (total >= 0) {
                    int candidate = total + value;
                    int remainder = candidate % 3;
                    best[remainder] = max(best[remainder], candidate);
                }
            }
        }
        return best[0];
    }
};
