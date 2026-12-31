class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size(), ones = 0;
        for (int v : nums) if (v == 1) ++ones;
        if (ones) return n - ones;
        int best = n + 1;
        for (int i = 0; i < n; ++i) {
            int g = 0;
            for (int j = i; j < n; ++j) {
                g = gcd(g, nums[j]);
                if (g == 1) { best = min(best, j - i + 1); break; }
            }
        }
        return best == n + 1 ? -1 : n + best - 2;
    }
};