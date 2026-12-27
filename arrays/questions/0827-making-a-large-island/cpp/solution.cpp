// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int largestIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        int directions[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
        unordered_map<int, int> areas;
        // Reserve 0 for water and 1 for unvisited land.
        int label = 2, best = 0;
        for (int row = 0; row < n; ++row) {
            for (int col = 0; col < n; ++col) {
                if (grid[row][col] != 1) {
                    continue;
                }
                // Explore the island without recursive calls.
                vector<pair<int, int>> stack = {{row, col}};
                grid[row][col] = label;
                int area = 0;
                while (!stack.empty()) {
                    int r = stack.back().first, c = stack.back().second;
                    stack.pop_back();
                    ++area;
                    for (auto& d : directions) {
                        int nr = r + d[0], nc = c + d[1];
                        if (nr >= 0 && nr < n && nc >= 0 && nc < n && grid[nr][nc] == 1) {
                            grid[nr][nc] = label;
                            stack.push_back({nr, nc});
                        }
                    }
                }
                // Remember the area for this island label.
                areas[label] = area;
                best = max(best, area);
                ++label;
            }
        }
        for (int row = 0; row < n; ++row) {
            for (int col = 0; col < n; ++col) {
                if (grid[row][col] != 0) {
                    continue;
                }
                // Avoid counting an adjacent island twice.
                unordered_set<int> neighbors;
                for (auto& d : directions) {
                    int nr = row + d[0], nc = col + d[1];
                    if (nr >= 0 && nr < n && nc >= 0 && nc < n && grid[nr][nc] > 1) {
                        neighbors.insert(grid[nr][nc]);
                    }
                }
                int size = 1;
                for (int neighbor : neighbors) {
                    size += areas[neighbor];
                }
                best = max(best, size);
            }
        }
        return best;
    }
};
