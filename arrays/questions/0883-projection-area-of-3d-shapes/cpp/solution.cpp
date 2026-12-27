// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int projectionArea(vector<vector<int>>& grid) {
        int n = grid.size(), top = 0, front = 0, side = 0;
        for (int r = 0; r < n; ++r) {
            int rowMax = 0, colMax = 0;
            for (int c = 0; c < n; ++c) {
                // Count a nonempty stack.
                if (grid[r][c] > 0) ++top;
                // Update the row maximum.
                rowMax = max(rowMax, grid[r][c]);
                // Update the column maximum.
                colMax = max(colMax, grid[c][r]);
            }
            // Accumulate the front projection.
            front += rowMax;
            // Accumulate the side projection.
            side += colMax;
        }
        return top + front + side;
    }
};
