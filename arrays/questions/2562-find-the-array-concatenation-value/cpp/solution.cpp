class Solution {
public:
    long long findTheArrayConcVal(vector<int>& nums) {
        int left = 0, right = (int)nums.size() - 1;
        long long total = 0;
        while (left < right) {
            total += stoll(to_string(nums[left]) + to_string(nums[right]));
            ++left; --right;
        }
        if (left == right) total += nums[left];
        return total;
    }
};
