#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    int minTaps(int n, vector<int>& ranges) {
        vector<int> reach(n + 1, 0);
        for (int i = 0; i <= n; ++i) {
            int left = max(0, i - ranges[i]);
            int right = min(n, i + ranges[i]);
            reach[left] = max(reach[left], right);
        }
        int taps = 0, end = 0, farthest = 0;
        for (int position = 0; position < n; ++position) {
            farthest = max(farthest, reach[position]);
            if (position == end) {
                if (farthest <= end) return -1;
                ++taps;
                end = farthest;
            }
        }
        return taps;
    }
};