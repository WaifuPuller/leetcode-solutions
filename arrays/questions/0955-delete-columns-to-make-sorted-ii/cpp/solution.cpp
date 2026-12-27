// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int minDeletionSize(vector<string>& strs) {
        // Track pairs already in order.
        vector<bool> resolved(strs.size() - 1, false);
        int deleted = 0;
        for (int col = 0; col < strs[0].size(); ++col) {
            // Check whether the column must be deleted.
            bool bad = false;
            for (int row = 0; row + 1 < strs.size(); ++row) {
                if (!resolved[row] && strs[row][col] > strs[row + 1][col]) {
                    bad = true;
                    break;
                }
            }
            // Skip a failing column.
            if (bad) {
                ++deleted;
                continue;
            }
            for (int row = 0; row + 1 < strs.size(); ++row) {
                if (strs[row][col] < strs[row + 1][col]) {
                    // Mark a pair as ordered.
                    resolved[row] = true;
                }
            }
        }
        return deleted;
    }
};