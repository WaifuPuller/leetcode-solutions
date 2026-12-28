#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    vector<vector<int>> diagonalSort(vector<vector<int>>& mat) {
        int rows = mat.size(), cols = mat[0].size();
        for (int d = 1 - cols; d < rows; ++d) {
            int r = max(d, 0), c = max(-d, 0);
            int size = min(rows - r, cols - c);
            vector<int> values;
            for (int i = 0; i < size; ++i) values.push_back(mat[r + i][c + i]);
            sort(values.begin(), values.end());
            for (int i = 0; i < size; ++i) mat[r + i][c + i] = values[i];
        }
        return mat;
    }
};