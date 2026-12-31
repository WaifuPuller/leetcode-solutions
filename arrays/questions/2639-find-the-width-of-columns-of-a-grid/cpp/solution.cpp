class Solution {
public:
    vector<int> findColumnWidth(vector<vector<int>>& grid) {
        int n = grid[0].size();
        vector<int> widths(n, 0);
        for (const auto& row : grid) {
            for (int j = 0; j < n; ++j) {
                widths[j] = max(widths[j], (int)to_string(row[j]).size());
            }
        }
        return widths;
    }
};