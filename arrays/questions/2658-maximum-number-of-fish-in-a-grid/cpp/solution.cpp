class Solution {
public:
    int findMaxFish(vector<vector<int>>& grid) {
        int rows = grid.size(), cols = grid[0].size(), best = 0;
        int dr[] = {1, -1, 0, 0}, dc[] = {0, 0, 1, -1};
        for (int r = 0; r < rows; ++r) for (int c = 0; c < cols; ++c) {
            if (grid[r][c] == 0) continue;
            vector<pair<int,int>> stack = {{r, c}};
            int total = 0;
            while (!stack.empty()) {
                auto [x, y] = stack.back(); stack.pop_back();
                if (grid[x][y] == 0) continue;
                total += grid[x][y]; grid[x][y] = 0;
                for (int d = 0; d < 4; ++d) {
                    int nx = x + dr[d], ny = y + dc[d];
                    if (nx >= 0 && nx < rows && ny >= 0 && ny < cols && grid[nx][ny] > 0)
                        stack.push_back({nx, ny});
                }
            }
            best = max(best, total);
        }
        return best;
    }
};