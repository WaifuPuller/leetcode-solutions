// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int robotSim(vector<int>& commands, vector<vector<int>>& obstacles) {
        // Store obstacle coordinates.
        set<pair<int, int>> blocked;
        for (auto& p : obstacles) blocked.insert({p[0], p[1]});
        int dx[] = {0, 1, 0, -1}, dy[] = {1, 0, -1, 0};
        int x = 0, y = 0, direction = 0;
        long long best = 0;
        for (int command : commands) {
            if (command == -1) direction = (direction + 1) % 4;
            else if (command == -2) direction = (direction + 3) % 4;
            else {
                for (int i = 0; i < command; ++i) {
                    int nx = x + dx[direction], ny = y + dy[direction];
                    if (blocked.count({nx, ny})) break;
                    x = nx;
                    y = ny;
                    // Update the farthest squared distance.
                    best = max(best, 1LL * x * x + 1LL * y * y);
                }
            }
        }
        return (int)best;
    }
};
