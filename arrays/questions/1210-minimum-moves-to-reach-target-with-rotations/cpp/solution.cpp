#include <array>
#include <queue>
#include <vector>
using namespace std;

class Solution {
public:
    int minimumMoves(vector<vector<int>>& grid) {
        int n = grid.size();
        vector<vector<array<bool, 2>>> seen(n, vector<array<bool, 2>>(n, {false, false}));
        queue<array<int, 4>> q;
        q.push({0, 0, 0, 0});
        seen[0][0][0] = true;
        while (!q.empty()) {
            auto [r, c, d, moves] = q.front();
            q.pop();
            if (r == n - 1 && c == n - 2 && d == 0) return moves;
            auto add = [&](int nr, int nc, int nd) {
                if (!seen[nr][nc][nd]) {
                    seen[nr][nc][nd] = true;
                    q.push({nr, nc, nd, moves + 1});
                }
            };
            if (d == 0) {
                if (c + 2 < n && grid[r][c + 2] == 0) add(r, c + 1, 0);
                if (r + 1 < n && grid[r + 1][c] == 0 && grid[r + 1][c + 1] == 0) {
                    add(r + 1, c, 0);
                    add(r, c, 1);
                }
            } else {
                if (r + 2 < n && grid[r + 2][c] == 0) add(r + 1, c, 1);
                if (c + 1 < n && grid[r][c + 1] == 0 && grid[r + 1][c + 1] == 0) {
                    add(r, c + 1, 1);
                    add(r, c, 0);
                }
            }
        }
        return -1;
    }
};
