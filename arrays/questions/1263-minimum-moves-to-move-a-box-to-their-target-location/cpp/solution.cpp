#include <queue>
#include <vector>
using namespace std;

class Solution {
public:
    int minPushBox(vector<vector<char>>& grid) {
        int rows = grid.size(), cols = grid[0].size(), size = rows * cols;
        int box = 0, player = 0, target = 0;
        for (int r = 0; r < rows; ++r) {
            for (int c = 0; c < cols; ++c) {
                if (grid[r][c] == 'B') box = r * cols + c;
                if (grid[r][c] == 'S') player = r * cols + c;
                if (grid[r][c] == 'T') target = r * cols + c;
            }
        }
        int dr[] = {1, -1, 0, 0}, dc[] = {0, 0, 1, -1};
        auto walkable = [&](int r, int c) {
            return r >= 0 && r < rows && c >= 0 && c < cols && grid[r][c] != '#';
        };
        vector<vector<bool>> seen(size, vector<bool>(size, false));
        queue<vector<int>> states;
        states.push({box, player, 0});
        seen[box][player] = true;
        while (!states.empty()) {
            auto state = states.front();
            states.pop();
            box = state[0];
            player = state[1];
            int pushes = state[2];
            if (box == target) return pushes;
            vector<bool> reachable(size, false);
            queue<int> people;
            people.push(player);
            reachable[player] = true;
            while (!people.empty()) {
                int pos = people.front();
                people.pop();
                int r = pos / cols, c = pos % cols;
                for (int d = 0; d < 4; ++d) {
                    int nr = r + dr[d], nc = c + dc[d];
                    if (!walkable(nr, nc)) continue;
                    int next = nr * cols + nc;
                    if (next != box && !reachable[next]) {
                        reachable[next] = true;
                        people.push(next);
                    }
                }
            }
            int br = box / cols, bc = box % cols;
            for (int d = 0; d < 4; ++d) {
                int nr = br + dr[d], nc = bc + dc[d];
                int pr = br - dr[d], pc = bc - dc[d];
                if (!walkable(nr, nc) || !walkable(pr, pc)) continue;
                int next = nr * cols + nc;
                if (reachable[pr * cols + pc] && !seen[next][box]) {
                    seen[next][box] = true;
                    states.push({next, box, pushes + 1});
                }
            }
        }
        return -1;
    }
};
