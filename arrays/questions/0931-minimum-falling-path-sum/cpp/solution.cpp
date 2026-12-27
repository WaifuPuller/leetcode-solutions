// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        // Read the matrix size.
        int n = matrix.size();
        // Copy the first row.
        vector<int> previous = matrix[0];
        for (int row = 1; row < n; ++row) {
            vector<int> current(n);
            for (int col = 0; col < n; ++col) {
                // Consider the same column.
                int best = previous[col];
                if (col > 0) {
                    best = min(best, previous[col - 1]);
                }
                if (col + 1 < n) {
                    best = min(best, previous[col + 1]);
                }
                // Add the current cell value.
                current[col] = matrix[row][col] + best;
            }
            // Advance to the next row.
            previous.swap(current);
        }
        // Choose the smallest final sum.
        return *min_element(previous.begin(), previous.end());
    }
};