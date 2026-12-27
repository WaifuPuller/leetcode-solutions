// See ../README.md and explanation.md for the walkthrough.
class Solution {
    int visit(vector<vector<int>>& grid, int r, int c, int left) {
        if (grid[r][c] == 2) return left == 1 ? 1 : 0;
        int old = grid[r][c];
        grid[r][c] = -1;
        int total = 0;
        int dr[] = {1, -1, 0, 0}, dc[] = {0, 0, 1, -1};
        for (int d = 0; d < 4; ++d) {
            int nr = r + dr[d], nc = c + dc[d];
            if (nr >= 0 && nr < grid.size() && nc >= 0 && nc < grid[0].size()
                    && grid[nr][nc] != -1)
                total += visit(grid, nr, nc, left - 1);
        }
        grid[r][c] = old;
        return total;
    }
public:
    int uniquePathsIII(vector<vector<int>>& grid) {
        int left = 0, sr = 0, sc = 0;
        for (int r = 0; r < grid.size(); ++r) {
            for (int c = 0; c < grid[0].size(); ++c) {
                if (grid[r][c] != -1) ++left;
                if (grid[r][c] == 1) { sr = r; sc = c; }
            }
        }
        return visit(grid, sr, sc, left);
    }
};
