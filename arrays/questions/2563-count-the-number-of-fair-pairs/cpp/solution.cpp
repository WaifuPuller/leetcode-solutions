class Solution {
    long long atMost(const vector<int>& nums, long long limit) {
        int left = 0, right = (int)nums.size() - 1;
        long long count = 0;
        while (left < right) {
            if ((long long)nums[left] + nums[right] <= limit) { count += right - left; ++left; }
            else --right;
        }
        return count;
    }
public:
    long long countFairPairs(vector<int>& nums, int lower, int upper) {
        sort(nums.begin(), nums.end());
        return atMost(nums, upper) - atMost(nums, (long long)lower - 1);
    }
};
