#include <algorithm>
#include <vector>
class Solution {
public:
    long long makeSimilar(std::vector<int>& nums, std::vector<int>& target) {
        auto a = nums, b = target;
        std::sort(a.begin(), a.end());
        std::sort(b.begin(), b.end());
        long long excess = 0;
        for (int p = 0; p < 2; ++p) {
            int i = 0, j = 0, n = a.size();
            while (i < n && j < n) {
                if (a[i] % 2 != p) { ++i; continue; }
                if (b[j] % 2 != p) { ++j; continue; }
                if (a[i] > b[j]) excess += (long long)a[i] - b[j];
                ++i;
                ++j;
            }
        }
        return excess / 2;
    }
};
