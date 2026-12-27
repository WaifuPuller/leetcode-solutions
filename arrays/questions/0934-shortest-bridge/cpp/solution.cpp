// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int shortestBridge(vector<vector<int>>& grid) {
        // Read the grid size.
        int n = grid.size();
        // List the four neighboring directions.
        int directions[5] = {1, 0, -1, 0, 1};
        // Start the island search.
        stack<int> pending;
        // Prepare the breadth-first frontier.
        queue<int> frontier;
        for (int r = 0; r < n && pending.empty(); ++r) {
            for (int c = 0; c < n; ++c) {
                if (grid[r][c] == 1) {
                    pending.push(r * n + c);
                    frontier.push(r * n + c);
                    grid[r][c] = 2;
                    break;
                }
            }
        }
        while (!pending.empty()) {
            int cell = pending.top();
            pending.pop();
            int r = cell / n, c = cell % n;
            for (int d = 0; d < 4; ++d) {
                int nr = r + directions[d], nc = c + directions[d + 1];
                if (nr >= 0 && nr < n && nc >= 0 && nc < n && grid[nr][nc] == 1) {
                    // Mark a visited cell.
                    grid[nr][nc] = 2;
                    pending.push(nr * n + nc);
                    frontier.push(nr * n + nc);
                }
            }
        }
        // Start the water distance.
        int distance = 0;
        while (!frontier.empty()) {
            // Read the current layer size.
            int level = frontier.size();
            for (int i = 0; i < level; ++i) {
                int cell = frontier.front();
                frontier.pop();
                int r = cell / n, c = cell % n;
                for (int d = 0; d < 4; ++d) {
                    int nr = r + directions[d], nc = c + directions[d + 1];
                    if (nr >= 0 && nr < n && nc >= 0 && nc < n) {
                        if (grid[nr][nc] == 1) {
                            // Return the number of water cells crossed.
                            return distance;
                        }
                        if (grid[nr][nc] == 0) {
                            // Mark a visited cell.
                            grid[nr][nc] = 2;
                            frontier.push(nr * n + nc);
                        }
                    }
                }
            }
            ++distance;
        }
        return -1;
    }
};