class Solution {
public:
    int minimizeMax(vector<int>& nums, int p) {
        if (p == 0) return 0;
        sort(nums.begin(), nums.end());
        int lo = 0, hi = nums.back() - nums[0];
        while (lo < hi) {
            int mid = lo + (hi - lo) / 2, pairs = 0, i = 1;
            while (i < (int)nums.size()) {
                if (nums[i] - nums[i - 1] <= mid) {
                    ++pairs;
                    i += 2;
                } else ++i;
            }
            if (pairs >= p) hi = mid;
            else lo = mid + 1;
        }
        return lo;
    }
};