#include <stack>
#include <utility>
#include <vector>
using namespace std;

class Solution {
    void flood(vector<vector<int>>& grid, int r, int c) {
        if (grid[r][c] != 0) return;
        int rows = grid.size(), cols = grid[0].size();
        int dr[] = {1, -1, 0, 0}, dc[] = {0, 0, 1, -1};
        stack<pair<int, int>> cells;
        cells.push({r, c});
        grid[r][c] = 1;
        while (!cells.empty()) {
            auto cell = cells.top();
            cells.pop();
            for (int d = 0; d < 4; ++d) {
                int x = cell.first + dr[d], y = cell.second + dc[d];
                if (x >= 0 && x < rows && y >= 0 && y < cols && grid[x][y] == 0) {
                    grid[x][y] = 1;
                    cells.push({x, y});
                }
            }
        }
    }
public:
    int closedIsland(vector<vector<int>>& grid) {
        int rows = grid.size(), cols = grid[0].size();
        for (int r = 0; r < rows; ++r) {
            flood(grid, r, 0);
            flood(grid, r, cols - 1);
        }
        for (int c = 0; c < cols; ++c) {
            flood(grid, 0, c);
            flood(grid, rows - 1, c);
        }
        int answer = 0;
        for (int r = 0; r < rows; ++r) {
            for (int c = 0; c < cols; ++c) {
                if (grid[r][c] == 0) {
                    ++answer;
                    flood(grid, r, c);
                }
            }
        }
        return answer;
    }
};
