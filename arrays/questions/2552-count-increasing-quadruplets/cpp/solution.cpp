class Solution {
public:
    long long countQuadruplets(vector<int>& nums) {
        int n = nums.size();
        vector<int> greater(n);
        for (int j = 0; j < n; ++j) if (nums[n - 1] > nums[j]) greater[j] = 1;
        long long answer = 0;
        for (int k = n - 2; k >= 2; --k) {
            int less = 0;
            for (int j = 0; j < k; ++j) {
                if (nums[j] < nums[k]) ++less;
                else answer += (long long)less * greater[j];
                if (nums[k] > nums[j]) ++greater[j];
            }
        }
        return answer;
    }
};
