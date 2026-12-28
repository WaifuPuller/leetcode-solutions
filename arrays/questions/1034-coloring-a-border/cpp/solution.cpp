class Solution {
public:
    vector<vector<int>> colorBorder(vector<vector<int>>& grid, int row, int col, int color) {
        int rows = grid.size(), cols = grid[0].size(), original = grid[row][col];
        vector<vector<bool>> seen(rows, vector<bool>(cols, false));
        stack<pair<int,int>> pending;
        vector<pair<int,int>> border;
        int dirs[4][2] = {{1,0},{-1,0},{0,1},{0,-1}};
        seen[row][col] = true;
        pending.push({row, col});
        while (!pending.empty()) {
            auto cell = pending.top();
            pending.pop();
            int r = cell.first, c = cell.second;
            bool edge = false;
            for (auto& d : dirs) {
                int x = r + d[0], y = c + d[1];
                if (x < 0 || x >= rows || y < 0 || y >= cols || grid[x][y] != original) {
                    edge = true;
                } else if (!seen[x][y]) {
                    seen[x][y] = true;
                    pending.push({x, y});
                }
            }
            if (edge) border.push_back(cell);
        }
        for (auto cell : border) grid[cell.first][cell.second] = color;
        return grid;
    }
};
