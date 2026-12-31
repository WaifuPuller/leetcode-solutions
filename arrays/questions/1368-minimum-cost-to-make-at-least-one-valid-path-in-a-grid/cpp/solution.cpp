class Solution {
public:
    int minCost(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        int dr[] = {0, 0, 1, -1}, dc[] = {1, -1, 0, 0};
        vector<vector<int>> dist(m, vector<int>(n, INT_MAX));
        deque<int> queue;
        dist[0][0] = 0;
        queue.push_front(0);
        while (!queue.empty()) {
            int pos = queue.front(); queue.pop_front();
            int r = pos / n, c = pos % n;
            for (int k = 0; k < 4; k++) {
                int nr = r + dr[k], nc = c + dc[k];
                if (nr < 0 || nr >= m || nc < 0 || nc >= n) continue;
                int cost = grid[r][c] == k + 1 ? 0 : 1;
                if (dist[r][c] + cost < dist[nr][nc]) {
                    dist[nr][nc] = dist[r][c] + cost;
                    if (cost == 0) queue.push_front(nr * n + nc);
                    else queue.push_back(nr * n + nc);
                }
            }
        }
        return dist[m - 1][n - 1];
    }
};
