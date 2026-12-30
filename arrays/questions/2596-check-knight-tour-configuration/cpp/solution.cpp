class Solution {
public:
    bool checkValidGrid(vector<vector<int>>& grid) {
        int n = grid.size();
        if (grid[0][0] != 0) return false;
        vector<pair<int,int>> pos(n*n);
        for (int r = 0; r < n; ++r) for (int c = 0; c < n; ++c) pos[grid[r][c]] = {r,c};
        for (int i = 1; i < n*n; ++i) {
            int dr = abs(pos[i].first-pos[i-1].first), dc = abs(pos[i].second-pos[i-1].second);
            if (dr * dc != 2) return false;
        }
        return true;
    }
};
