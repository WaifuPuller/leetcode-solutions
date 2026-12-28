#include <algorithm>
#include <climits>
#include <vector>
using namespace std;

class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& grid) {
        int cols = grid[0].size();
        vector<int> dp = grid[0];
        for (int r = 1; r < (int)grid.size(); ++r) {
            int best = 0;
            for (int c = 1; c < cols; ++c)
                if (dp[c] < dp[best]) best = c;
            int second = INT_MAX;
            for (int c = 0; c < cols; ++c)
                if (c != best) second = min(second, dp[c]);
            vector<int> current(cols);
            for (int c = 0; c < cols; ++c)
                current[c] = grid[r][c] + (c == best ? second : dp[best]);
            dp = current;
        }
        return *min_element(dp.begin(), dp.end());
    }
};