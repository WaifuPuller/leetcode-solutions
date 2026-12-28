#include <queue>
#include <vector>
using namespace std;

class Solution {
public:
    int minFlips(vector<vector<int>>& mat) {
        int rows = mat.size(), cols = mat[0].size(), size = rows * cols;
        int start = 0;
        vector<int> flips(size, 0);
        int dr[] = {0, 1, -1, 0, 0}, dc[] = {0, 0, 0, 1, -1};
        for (int r = 0; r < rows; ++r) {
            for (int c = 0; c < cols; ++c) {
                int index = r * cols + c;
                if (mat[r][c] == 1) start |= 1 << index;
                for (int d = 0; d < 5; ++d) {
                    int nr = r + dr[d], nc = c + dc[d];
                    if (nr >= 0 && nr < rows && nc >= 0 && nc < cols)
                        flips[index] |= 1 << (nr * cols + nc);
                }
            }
        }
        vector<bool> seen(1 << size, false);
        queue<pair<int, int>> states;
        states.push({start, 0});
        seen[start] = true;
        while (!states.empty()) {
            auto state = states.front();
            states.pop();
            if (state.first == 0) return state.second;
            for (int mask : flips) {
                int next = state.first ^ mask;
                if (!seen[next]) {
                    seen[next] = true;
                    states.push({next, state.second + 1});
                }
            }
        }
        return -1;
    }
};
