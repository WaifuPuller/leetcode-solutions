#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int twoSumLessThanK(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        int left = 0, right = static_cast<int>(nums.size()) - 1;
        int best = -1;
        while (left < right) {
            int total = nums[left] + nums[right];
            if (total < k) {
                best = max(best, total);
                ++left;
            } else {
                --right;
            }
        }
        return best;
    }
}
