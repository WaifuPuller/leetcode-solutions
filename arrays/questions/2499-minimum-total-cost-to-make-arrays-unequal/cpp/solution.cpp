#include <algorithm>
#include <vector>
class Solution {
public:
    long long minimumTotalCost(std::vector<int>& nums1, std::vector<int>& nums2) {
        int n = nums1.size(), bad = 0, largest = 0, dominant = 0;
        std::vector<int> counts(n + 1);
        long long cost = 0;
        for (int i = 0; i < n; ++i) {
            if (nums1[i] == nums2[i]) {
                int value = nums1[i];
                ++counts[value];
                ++bad;
                cost += i;
                if (counts[value] > largest) { largest = counts[value]; dominant = value; }
            }
        }
        int need = std::max(0, 2 * largest - bad);
        for (int i = 0; i < n && need > 0; ++i) {
            if (nums1[i] != nums2[i] && nums1[i] != dominant && nums2[i] != dominant) {
                cost += i;
                --need;
            }
        }
        return need == 0 ? cost : -1;
    }
};
