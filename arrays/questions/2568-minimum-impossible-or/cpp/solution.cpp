class Solution {
public:
    int minImpossibleOR(vector<int>& nums) {
        unordered_set<int> present(nums.begin(), nums.end());
        int value = 1;
        while (present.count(value)) value <<= 1;
        return value;
    }
};
