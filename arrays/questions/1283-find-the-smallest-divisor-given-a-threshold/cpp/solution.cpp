#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int low = 1, high = *max_element(nums.begin(), nums.end());
        while (low < high) {
            int mid = low + (high - low) / 2;
            long long total = 0;
            for (int value : nums) total += (value + (long long)mid - 1) / mid;
            if (total <= threshold) high = mid;
            else low = mid + 1;
        }
        return low;
    }
};
