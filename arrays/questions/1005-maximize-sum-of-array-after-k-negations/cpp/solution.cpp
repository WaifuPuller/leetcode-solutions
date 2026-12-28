class Solution {
public:
    int largestSumAfterKNegations(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        int i = 0;
        while (i < (int)nums.size() && k > 0 && nums[i] < 0) {
            nums[i] = -nums[i];
            ++i;
            --k;
        }
        int total = 0, smallest = INT_MAX;
        for (int value : nums) {
            total += value;
            smallest = min(smallest, value);
        }
        if (k % 2 == 1) total -= 2 * smallest;
        return total;
    }
};
