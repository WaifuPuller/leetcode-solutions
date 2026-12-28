#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    int countSquares(vector<vector<int>>& matrix) {
        int rows = matrix.size(), cols = matrix[0].size();
        vector<int> dp(cols + 1, 0);
        int answer = 0;
        for (int r = 0; r < rows; ++r) {
            int diagonal = 0;
            for (int c = 1; c <= cols; ++c) {
                int above = dp[c];
                if (matrix[r][c - 1] == 1) {
                    dp[c] = 1 + min({dp[c], dp[c - 1], diagonal});
                    answer += dp[c];
                } else {
                    dp[c] = 0;
                }
                diagonal = above;
            }
        }
        return answer;
    }
};
