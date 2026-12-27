// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int shortestPathAllKeys(vector<string>& grid) {
        int rows = grid.size(), cols = grid[0].size();
        int sr = 0, sc = 0, goal = 0;
        for (int r = 0; r < rows; ++r) {
            for (int c = 0; c < cols; ++c) {
                char ch = grid[r][c];
                if (ch == '@') { sr = r; sc = c; }
                if (ch >= 'a' && ch <= 'f') goal |= 1 << (ch - 'a');
            }
        }
        // Track each position and key mask.
        bool seen[30][30][64] = {};
        queue<array<int, 3>> q;
        q.push({sr, sc, 0});
        seen[sr][sc][0] = true;
        int dr[] = {1, -1, 0, 0}, dc[] = {0, 0, 1, -1};
        int steps = 0;
        while (!q.empty()) {
            for (int count = q.size(); count > 0; --count) {
                auto [r, c, mask] = q.front();
                q.pop();
                // All keys have been collected.
                if (mask == goal) return steps;
                for (int d = 0; d < 4; ++d) {
                    int nr = r + dr[d], nc = c + dc[d];
                    if (nr < 0 || nr >= rows || nc < 0 || nc >= cols) continue;
                    char ch = grid[nr][nc];
                    if (ch == '#') continue;
                    if (ch >= 'A' && ch <= 'F' && !(mask & (1 << (ch - 'A')))) continue;
                    // Copy the current keys before entering the next cell.
                    int next = mask;
                    if (ch >= 'a' && ch <= 'f') next |= 1 << (ch - 'a');
                    if (!seen[nr][nc][next]) {
                        seen[nr][nc][next] = true;
                        q.push({nr, nc, next});
                    }
                }
            }
            ++steps;
        }
        return -1;
    }
};
