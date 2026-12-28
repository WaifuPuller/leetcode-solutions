class Solution {
public:
    int numEnclaves(vector<vector<int>>& grid) {
        int rows = grid.size(), cols = grid[0].size();
        stack<pair<int,int>> pending;
        for (int r = 0; r < rows; ++r) {
            for (int c = 0; c < cols; ++c) {
                if ((r == 0 || r == rows - 1 || c == 0 || c == cols - 1) && grid[r][c] == 1) {
                    grid[r][c] = 0;
                    pending.push({r, c});
                }
            }
        }
        int dirs[4][2] = {{1,0},{-1,0},{0,1},{0,-1}};
        while (!pending.empty()) {
            auto cell = pending.top();
            pending.pop();
            for (auto& d : dirs) {
                int x = cell.first + d[0], y = cell.second + d[1];
                if (x >= 0 && x < rows && y >= 0 && y < cols && grid[x][y] == 1) {
                    grid[x][y] = 0;
                    pending.push({x, y});
                }
            }
        }
        int count = 0;
        for (const auto& row : grid) for (int value : row) count += value;
        return count;
    }
};
