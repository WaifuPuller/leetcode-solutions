// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
        int rows = matrix.size(), cols = matrix[0].size();
        // Allocate the transposed dimensions.
        vector<vector<int>> result(cols, vector<int>(rows));
        for (int r = 0; r < rows; ++r)
            for (int c = 0; c < cols; ++c)
                // Swap the row and column indexes.
                result[c][r] = matrix[r][c];
        return result;
    }
};
