#include <vector>
using namespace std;

class Solution {
public:
    int numSpecial(vector<vector<int>>& mat) {
        int rows = (int)mat.size(), cols = (int)mat[0].size();
        vector<int> rowCount(rows), colCount(cols);
        for (int r = 0; r < rows; ++r) {
            for (int c = 0; c < cols; ++c) {
                rowCount[r] += mat[r][c];
                colCount[c] += mat[r][c];
            }
        }
        int total = 0;
        for (int r = 0; r < rows; ++r) {
            for (int c = 0; c < cols; ++c) {
                if (mat[r][c] == 1 && rowCount[r] == 1 && colCount[c] == 1) ++total;
            }
        }
        return total;
    }
};