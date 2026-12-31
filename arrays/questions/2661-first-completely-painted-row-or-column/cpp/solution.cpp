class Solution {
public:
    int firstCompleteIndex(vector<int>& arr, vector<vector<int>>& mat) {
        int rows = mat.size(), cols = mat[0].size();
        vector<int> location(rows * cols + 1), rowCount(rows), colCount(cols);
        for (int r = 0; r < rows; ++r) for (int c = 0; c < cols; ++c) location[mat[r][c]] = r * cols + c;
        for (int i = 0; i < (int)arr.size(); ++i) {
            int pos = location[arr[i]], r = pos / cols, c = pos % cols;
            if (++rowCount[r] == cols || ++colCount[c] == rows) return i;
        }
        return -1;
    }
};