#include <vector>
using namespace std;

class Solution {
public:
    vector<vector<int>> construct2DArray(vector<int>& original, int m, int n) {
        if (m * n != (int)original.size()) return {};
        vector<vector<int>> result(m, vector<int>(n));
        for (int r = 0; r < m; ++r) {
            for (int c = 0; c < n; ++c) result[r][c] = original[r * n + c];
        }
        return result;
    }
};