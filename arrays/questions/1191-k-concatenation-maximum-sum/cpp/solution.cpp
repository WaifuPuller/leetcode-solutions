#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    int kConcatenationMaxSum(vector<int>& arr, int k) {
        long long total = 0, running = 0, best = 0;
        for (int value : arr) total += value;
        for (int repeat = 0; repeat < min(k, 2); ++repeat) {
            for (int value : arr) {
                running = max(0LL, running + value);
                best = max(best, running);
            }
        }
        if (k > 2 && total > 0) best += (k - 2LL) * total;
        return static_cast<int>(best % 1000000007LL);
    }
};
