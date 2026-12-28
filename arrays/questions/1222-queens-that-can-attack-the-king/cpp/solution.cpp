#include <vector>
using namespace std;

class Solution {
public:
    vector<vector<int>> queensAttacktheKing(vector<vector<int>>& queens, vector<int>& king) {
        bool occupied[8][8] = {};
        for (const auto& q : queens) occupied[q[0]][q[1]] = true;
        vector<vector<int>> answer;
        for (int dr = -1; dr <= 1; ++dr) {
            for (int dc = -1; dc <= 1; ++dc) {
                if (dr == 0 && dc == 0) continue;
                int r = king[0] + dr, c = king[1] + dc;
                while (r >= 0 && r < 8 && c >= 0 && c < 8) {
                    if (occupied[r][c]) {
                        answer.push_back({r, c});
                        break;
                    }
                    r += dr;
                    c += dc;
                }
            }
        }
        return answer;
    }
};
