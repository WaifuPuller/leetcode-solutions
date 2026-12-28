class Solution {
public:
    int maxDistance(vector<vector<int>>& grid) {
        int n = grid.size();
        queue<pair<int, int>> q;
        for (int r = 0; r < n; ++r)
            for (int c = 0; c < n; ++c)
                if (grid[r][c] == 1) q.push({r, c});
        if (q.empty() || q.size() == n * n) return -1;
        int distance = -1;
        int dr[] = {1, -1, 0, 0}, dc[] = {0, 0, 1, -1};
        while (!q.empty()) {
            int size = q.size();
            for (int i = 0; i < size; ++i) {
                auto cell = q.front();
                q.pop();
                for (int d = 0; d < 4; ++d) {
                    int r = cell.first + dr[d], c = cell.second + dc[d];
                    if (r >= 0 && r < n && c >= 0 && c < n && grid[r][c] == 0) {
                        grid[r][c] = 1;
                        q.push({r, c});
                    }
                }
            }
            ++distance;
        }
        return distance;
    }
};
