class Solution {
public:
    int matrixSum(vector<vector<int>>& nums) {
        for (auto& row : nums) sort(row.begin(), row.end());
        int score = 0;
        for (int c = 0; c < (int)nums[0].size(); ++c) {
            int largest = 0;
            for (const auto& row : nums) largest = max(largest, row[c]);
            score += largest;
        }
        return score;
    }
};