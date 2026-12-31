class Solution {
public:
    long long maxScore(vector<int>& nums, int x) {
        long long best[2] = {-(1LL << 60), -(1LL << 60)};
        best[nums[0] % 2] = nums[0];
        for (int i = 1; i < nums.size(); i++) {
            int p = nums[i] % 2;
            long long candidate = nums[i] + max(best[p], best[1 - p] - x);
            best[p] = max(best[p], candidate);
        }
        return max(best[0], best[1]);
    }
};
