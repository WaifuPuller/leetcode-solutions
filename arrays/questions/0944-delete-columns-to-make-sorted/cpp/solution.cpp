// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int minDeletionSize(vector<string>& strs) {
        // Start the deletion count.
        int deleted = 0;
        // Visit each column.
        for (int col = 0; col < strs[0].size(); ++col) {
            // Compare adjacent rows.
            for (int row = 1; row < strs.size(); ++row) {
                // Detect a descending pair.
                if (strs[row][col] < strs[row - 1][col]) {
                    // Count this column once.
                    ++deleted;
                    break;
                }
            }
        }
        return deleted;
    }
};