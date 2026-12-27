// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int largestOverlap(vector<vector<int>>& img1, vector<vector<int>>& img2) {
        int n = img1.size();
        // Collect the positions of ones in each image.
        vector<pair<int, int>> ones1, ones2;
        for (int r = 0; r < n; ++r) {
            for (int c = 0; c < n; ++c) {
                if (img1[r][c] == 1) {
                    ones1.push_back({r, c});
                }
                if (img2[r][c] == 1) {
                    ones2.push_back({r, c});
                }
            }
        }
        vector<vector<int>> shifts(2 * n - 1, vector<int>(2 * n - 1));
        int best = 0;
        for (auto& a : ones1) {
            for (auto& b : ones2) {
                // Shift offsets by n-1 to obtain valid array indices.
                int dr = b.first - a.first + n - 1, dc = b.second - a.second + n - 1;
                best = max(best, ++shifts[dr][dc]);
            }
        }
        return best;
    }
};
