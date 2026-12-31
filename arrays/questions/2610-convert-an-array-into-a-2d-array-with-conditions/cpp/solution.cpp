class Solution {
public:
    vector<vector<int>> findMatrix(vector<int>& nums) {
        vector<int> count(nums.size() + 1, 0);
        vector<vector<int>> rows;
        for (int x : nums) {
            int row = count[x]++;
            if (row == (int)rows.size()) rows.push_back({});
            rows[row].push_back(x);
        }
        return rows;
    }
};