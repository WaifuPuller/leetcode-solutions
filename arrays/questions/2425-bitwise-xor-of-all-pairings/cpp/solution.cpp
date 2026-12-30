#include <vector>
class Solution {
public:
    int xorAllNums(std::vector<int>& nums1, std::vector<int>& nums2) {
        int result = 0;
        if (nums2.size() % 2)
            for (int x : nums1) result ^= x;
        if (nums1.size() % 2)
            for (int x : nums2) result ^= x;
        return result;
    }
};
