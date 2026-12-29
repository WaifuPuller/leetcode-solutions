#include <vector>
using namespace std;

class Solution {
public:
    bool isCovered(vector<vector<int>>& ranges, int left, int right) {
        for (int value = left; value <= right; ++value) {
            bool covered = false;
            for (const auto& range : ranges) {
                if (range[0] <= value && value <= range[1]) {
                    covered = true;
                    break;
                }
            }
            if (!covered) return false;
        }
        return true;
    }
};