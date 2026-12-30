#include <vector>
using namespace std;

class Solution {
public:
    vector<int> twoOutOfThree(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3) {
        int masks[101] = {};
        vector<int>* arrays[] = {&nums1, &nums2, &nums3};
        for (int i = 0; i < 3; ++i)
            for (int x : *arrays[i]) masks[x] |= 1 << i;
        vector<int> result;
        for (int x = 1; x <= 100; ++x)
            if (masks[x] & (masks[x] - 1)) result.push_back(x);
        return result;
    }
};
