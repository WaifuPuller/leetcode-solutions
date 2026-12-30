class Solution {
public:
    bool isPossibleToCutPath(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        vector<vector<bool>> reach(m, vector<bool>(n));
        for (int r = 0; r < m; ++r) for (int c = 0; c < n; ++c) {
            reach[r][c] = grid[r][c] && ((r == 0 && c == 0) || (r > 0 && reach[r-1][c]) || (c > 0 && reach[r][c-1]));
        }
        if (!reach[m-1][n-1]) return true;
        vector<int> count(m+n-1);
        for (int r = m-1; r >= 0; --r) for (int c = n-1; c >= 0; --c) {
            reach[r][c] = reach[r][c] && ((r == m-1 && c == n-1) || (r+1 < m && reach[r+1][c]) || (c+1 < n && reach[r][c+1]));
            if (reach[r][c]) ++count[r+c];
        }
        for (int i = 1; i < m+n-2; ++i) if (count[i] == 1) return true;
        return false;
    }
};
