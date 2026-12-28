#include <vector>
using namespace std;

class Solution {
public:
    bool checkStraightLine(vector<vector<int>>& coordinates) {
        int x0 = coordinates[0][0], y0 = coordinates[0][1];
        int dx = coordinates[1][0] - x0, dy = coordinates[1][1] - y0;
        for (int i = 2; i < (int)coordinates.size(); ++i) {
            long long x = (long long)coordinates[i][0] - x0;
            long long y = (long long)coordinates[i][1] - y0;
            if (x * dy != y * dx) return false;
        }
        return true;
    }
};
