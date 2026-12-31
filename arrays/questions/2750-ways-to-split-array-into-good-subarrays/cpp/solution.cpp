class Solution {
public:
    int numberOfGoodSubarraySplits(vector<int>& nums) {
        int previous = -1;
        long long ways = 1;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == 1) {
                if (previous != -1) ways = ways * (i - previous) % 1000000007;
                previous = i;
            }
        }
        return previous == -1 ? 0 : ways;
    }
};
