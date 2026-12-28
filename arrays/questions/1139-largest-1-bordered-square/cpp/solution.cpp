class Solution {
public:
    int largest1BorderedSquare(vector<vector<int>>& grid) {
        int rows = grid.size(), cols = grid[0].size();
        vector<vector<int>> right(rows + 1, vector<int>(cols + 1, 0));
        vector<vector<int>> down(rows + 1, vector<int>(cols + 1, 0));
        for (int r = rows - 1; r >= 0; --r) {
            for (int c = cols - 1; c >= 0; --c) {
                if (grid[r][c] == 1) {
                    right[r][c] = 1 + right[r][c + 1];
                    down[r][c] = 1 + down[r + 1][c];
                }
            }
        }
        for (int size = min(rows, cols); size > 0; --size) {
            for (int r = 0; r + size <= rows; ++r) {
                for (int c = 0; c + size <= cols; ++c) {
                    if (right[r][c] >= size && down[r][c] >= size
                            && right[r + size - 1][c] >= size
                            && down[r][c + size - 1] >= size) return size * size;
                }
            }
        }
        return 0;
    }
};
