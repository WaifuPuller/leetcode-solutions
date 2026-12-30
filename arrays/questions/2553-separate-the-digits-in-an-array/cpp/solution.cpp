class Solution {
public:
    vector<int> separateDigits(vector<int>& nums) {
        vector<int> result;
        for (int num : nums) {
            for (char digit : to_string(num)) result.push_back(digit - '0');
        }
        return result;
    }
};
