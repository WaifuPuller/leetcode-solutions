class Solution {
public:
    bool checkArray(vector<int>& nums, int k) {
        int n = nums.size(), active = 0;
        vector<int> end(n + 1);
        for (int i = 0; i < n; i++) {
            active += end[i];
            int need = nums[i] - active;
            if (need < 0) return false;
            if (need > 0) {
                if (i + k > n) return false;
                active += need;
                end[i + k] -= need;
            }
        }
        return true;
    }
};
