class Solution {
public:
    int maxMoves(vector<vector<int>>& grid) {
        int rows = grid.size(), cols = grid[0].size();
        vector<int> after(rows);
        for (int c = cols-2; c >= 0; --c) {
            vector<int> current(rows);
            for (int r = 0; r < rows; ++r) {
                for (int nr = max(0, r-1); nr <= min(rows-1, r+1); ++nr) {
                    if (grid[nr][c+1] > grid[r][c]) current[r] = max(current[r], 1 + after[nr]);
                }
            }
            after = current;
        }
        return *max_element(after.begin(), after.end());
    }
};