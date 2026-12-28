#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    vector<vector<int>> matrixBlockSum(vector<vector<int>>& mat, int k) {
        int rows = mat.size(), cols = mat[0].size();
        vector<vector<int>> prefix(rows + 1, vector<int>(cols + 1));
        for (int r = 0; r < rows; ++r)
            for (int c = 0; c < cols; ++c)
                prefix[r + 1][c + 1] = mat[r][c] + prefix[r][c + 1]
                    + prefix[r + 1][c] - prefix[r][c];
        vector<vector<int>> answer(rows, vector<int>(cols));
        for (int r = 0; r < rows; ++r) {
            for (int c = 0; c < cols; ++c) {
                int top = max(0, r - k), left = max(0, c - k);
                int bottom = min(rows, r + k + 1), right = min(cols, c + k + 1);
                answer[r][c] = prefix[bottom][right] - prefix[top][right]
                    - prefix[bottom][left] + prefix[top][left];
            }
        }
        return answer;
    }
};