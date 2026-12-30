class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int left = 0, right = 0;
        for (int x : nums) right += x;
        vector<int> result;
        for (int x : nums) {
            right -= x;
            result.push_back(abs(left - right));
            left += x;
        }
        return result;
    }
};
