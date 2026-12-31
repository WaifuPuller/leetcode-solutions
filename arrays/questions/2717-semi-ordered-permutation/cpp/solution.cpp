class Solution {
public:
    int semiOrderedPermutation(vector<int>& nums) {
        int n = nums.size(), one = 0, last = 0;
        for (int i = 0; i < n; i++) {
            if (nums[i] == 1) one = i;
            if (nums[i] == n) last = i;
        }
        return one + (n - 1 - last) - (one > last ? 1 : 0);
    }
};
