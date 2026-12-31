class Solution {
public:
    bool hasValidPath(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        int mask[] = {0, 3, 12, 9, 10, 5, 6};
        int dr[] = {0, 0, -1, 1}, dc[] = {-1, 1, 0, 0};
        int bit[] = {1, 2, 4, 8}, opposite[] = {2, 1, 8, 4};
        vector<vector<bool>> seen(m, vector<bool>(n));
        queue<int> q;
        q.push(0); seen[0][0] = true;
        while (!q.empty()) {
            int pos = q.front(); q.pop();
            int r = pos / n, c = pos % n;
            if (r == m - 1 && c == n - 1) return true;
            for (int k = 0; k < 4; k++) {
                int nr = r + dr[k], nc = c + dc[k];
                if ((mask[grid[r][c]] & bit[k]) && nr >= 0 && nr < m && nc >= 0 && nc < n
                        && !seen[nr][nc] && (mask[grid[nr][nc]] & opposite[k])) {
                    seen[nr][nc] = true;
                    q.push(nr * n + nc);
                }
            }
        }
        return false;
    }
};
