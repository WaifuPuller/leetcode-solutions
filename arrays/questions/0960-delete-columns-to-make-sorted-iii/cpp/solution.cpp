// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int minDeletionSize(vector<string>& strs) {
        // Read the number of columns.
        int columns = strs[0].size();
        // Initialize subsequence lengths.
        vector<int> longest(columns, 1);
        int best = 1;
        for (int right = 0; right < columns; ++right) {
            for (int left = 0; left < right; ++left) {
                bool valid = true;
                for (const string& row : strs) {
                    if (row[left] > row[right]) {
                        valid = false;
                        break;
                    }
                }
                if (valid) {
                    // Extend a valid subsequence.
                    longest[right] = max(longest[right], longest[left] + 1);
                }
            }
            best = max(best, longest[right]);
        }
        // Count the deleted columns.
        return columns - best;
    }
};