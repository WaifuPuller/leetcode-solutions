// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    vector<vector<int>> flipAndInvertImage(vector<vector<int>>& image) {
        for (auto& row : image) {
            // Place one index at each end of the row.
            int left = 0, right = row.size() - 1;
            while (left <= right) {
                // Save the inverted values before writing either position.
                int first = row[left] ^ 1;
                int last = row[right] ^ 1;
                row[left] = last;
                row[right] = first;
                ++left;
                --right;
            }
        }
        return image;
    }
};
