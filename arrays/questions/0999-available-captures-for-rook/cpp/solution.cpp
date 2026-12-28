class Solution {
public:
    int numRookCaptures(vector<vector<char>>& board) {
        int rookR = 0, rookC = 0;
        for (int r = 0; r < 8; ++r) {
            for (int c = 0; c < 8; ++c) {
                if (board[r][c] == 'R') { rookR = r; rookC = c; }
            }
        }
        int directions[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
        int count = 0;
        for (auto& d : directions) {
            int r = rookR + d[0], c = rookC + d[1];
            while (r >= 0 && r < 8 && c >= 0 && c < 8 && board[r][c] == '.') {
                r += d[0]; c += d[1];
            }
            if (r >= 0 && r < 8 && c >= 0 && c < 8 && board[r][c] == 'p') ++count;
        }
        return count;
    }
};
