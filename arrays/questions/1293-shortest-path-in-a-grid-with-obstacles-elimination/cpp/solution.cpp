#include <array>
#include <queue>
#include <vector>
using namespace std;

class Solution {
public:
    int shortestPath(vector<vector<int>>& grid, int k) {
        int rows = grid.size(), cols = grid[0].size();
        vector<vector<int>> best(rows, vector<int>(cols, -1));
        best[0][0] = k;
        queue<array<int, 4>> states;
        states.push({0, 0, k, 0});
        int dr[] = {1, -1, 0, 0}, dc[] = {0, 0, 1, -1};
        while (!states.empty()) {
            auto state = states.front();
            states.pop();
            int r = state[0], c = state[1], left = state[2], steps = state[3];
            if (r == rows - 1 && c == cols - 1) return steps;
            for (int d = 0; d < 4; ++d) {
                int nr = r + dr[d], nc = c + dc[d];
                if (nr < 0 || nr >= rows || nc < 0 || nc >= cols) continue;
                int remaining = left - grid[nr][nc];
                if (remaining >= 0 && remaining > best[nr][nc]) {
                    best[nr][nc] = remaining;
                    states.push({nr, nc, remaining, steps + 1});
                }
            }
        }
        return -1;
    }
};