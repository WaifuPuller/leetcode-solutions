// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    vector<vector<int>> spiralMatrixIII(int rows, int cols, int rStart, int cStart) {
        vector<vector<int>> result = {{rStart, cStart}};
        int r = rStart, c = cStart, length = 1, direction = 0;
        // List clockwise movement changes.
        int dr[] = {0, 1, 0, -1}, dc[] = {1, 0, -1, 0};
        while (result.size() < rows * cols) {
            for (int turn = 0; turn < 2; ++turn) {
                int d = direction % 4;
                for (int step = 0; step < length; ++step) {
                    r += dr[d];
                    c += dc[d];
                    // Record only coordinates inside the grid.
                    if (r >= 0 && r < rows && c >= 0 && c < cols)
                        result.push_back({r, c});
                }
                ++direction;
            }
            ++length;
        }
        return result;
    }
};
