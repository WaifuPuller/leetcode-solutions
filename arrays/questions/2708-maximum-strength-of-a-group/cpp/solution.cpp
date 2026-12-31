class Solution {
public:
    long long maxStrength(vector<int>& nums) {
        long long high = nums[0], low = nums[0];
        for (int i = 1; i < (int)nums.size(); ++i) {
            long long x = nums[i], a = high*x, b = low*x;
            high = max(max(x, high), max(a, b));
            low = min(min(x, low), min(a, b));
        }
        return high;
    }
};