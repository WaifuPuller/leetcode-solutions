#include <algorithm>
#include <vector>
using namespace std;

class Solution {
    bool possible(const vector<vector<int>>& p, int rows, int cols, int side, int threshold) {
        for (int r = side; r <= rows; ++r)
            for (int c = side; c <= cols; ++c) {
                int sum = p[r][c] - p[r - side][c] - p[r][c - side] + p[r - side][c - side];
                if (sum <= threshold) return true;
            }
        return false;
    }
public:
    int maxSideLength(vector<vector<int>>& mat, int threshold) {
        int rows = mat.size(), cols = mat[0].size();
        vector<vector<int>> p(rows + 1, vector<int>(cols + 1, 0));
        for (int r = 0; r < rows; ++r)
            for (int c = 0; c < cols; ++c)
                p[r + 1][c + 1] = mat[r][c] + p[r][c + 1] + p[r + 1][c] - p[r][c];
        int low = 0, high = min(rows, cols);
        while (low < high) {
            int mid = (low + high + 1) / 2;
            if (possible(p, rows, cols, mid, threshold)) low = mid;
            else high = mid - 1;
        }
        return low;
    }
};