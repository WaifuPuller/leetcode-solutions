// Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool predictTheWinner(vector<int>& nums) {
        vector<int> best = nums;
        int n = nums.size();
        for (int len = 2; len <= n; ++len) {
            for (int left = 0; left + len <= n; ++left) {
                int right = left + len - 1;
                best[left] = max(nums[left] - best[left + 1], nums[right] - best[left]);
            }
        }
        return best[0] >= 0;
    }
};