class Solution {
public:
    int longestAlternatingSubarray(vector<int>& nums, int threshold) {
        int best = 0, current = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] > threshold) current = 0;
            else if (current > 0 && nums[i] % 2 != nums[i - 1] % 2) current++;
            else current = nums[i] % 2 == 0 ? 1 : 0;
            best = max(best, current);
        }
        return best;
    }
};
