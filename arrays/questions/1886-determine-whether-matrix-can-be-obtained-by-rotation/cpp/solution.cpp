#include <vector>
using namespace std;

class Solution {
public:
    bool findRotation(vector<vector<int>>& mat, vector<vector<int>>& target) {
        vector<vector<int>> current = mat;
        int n = (int)mat.size();
        for (int turn = 0; turn < 4; ++turn) {
            if (current == target) return true;
            vector<vector<int>> rotated(n, vector<int>(n));
            for (int r = 0; r < n; ++r) {
                for (int c = 0; c < n; ++c) rotated[c][n - 1 - r] = current[r][c];
            }
            current = rotated;
        }
        return false;
    }
};