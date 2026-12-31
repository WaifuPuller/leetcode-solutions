class Solution {
public:
    int maximizeSum(vector<int>& nums, int k) {
        int largest = *max_element(nums.begin(), nums.end());
        return k * largest + k * (k - 1) / 2;
    }
};