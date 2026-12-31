class Solution {
public:
    long long maxArrayValue(vector<int>& nums) {
        long long value = nums.back();
        for (int i = (int)nums.size() - 2; i >= 0; i--) {
            if (nums[i] <= value) value += nums[i];
            else value = nums[i];
        }
        return value;
    }
};
