class Solution {
public:
    int maximizeGreatness(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int small = 0;
        for (int x : nums) if (x > nums[small]) ++small;
        return small;
    }
};
