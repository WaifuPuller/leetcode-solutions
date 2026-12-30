#include <vector>
using namespace std;

class Solution {
public:
    int countHillValley(vector<int>& nums) {
        vector<int> clean;
        for (int x : nums)
            if (clean.empty() || clean.back() != x) clean.push_back(x);
        int count = 0;
        for (int i = 1; i + 1 < (int)clean.size(); ++i) {
            if ((clean[i] > clean[i-1] && clean[i] > clean[i+1]) ||
                (clean[i] < clean[i-1] && clean[i] < clean[i+1])) ++count;
        }
        return count;
    }
};
