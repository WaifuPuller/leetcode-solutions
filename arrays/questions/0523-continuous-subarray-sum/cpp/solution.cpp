// Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> d{{0, -1}};
        int s = 0;
        for (int i = 0; i < nums.size(); ++i) {
            s += nums[i];
            if (k != 0) s %= k;
            if (d.count(s) == 0) {
                d[s] = i;
            } else if (i - d[s] > 1) {
                return true;
            }
        }
        return false;
    }
};