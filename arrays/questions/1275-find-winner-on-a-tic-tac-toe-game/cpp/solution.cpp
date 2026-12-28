#include <cstdlib>
#include <string>
#include <vector>
using namespace std;

class Solution {
public:
    string tictactoe(vector<vector<int>>& moves) {
        int rows[3] = {}, cols[3] = {};
        int diagonal = 0, anti = 0;
        for (int turn = 0; turn < (int)moves.size(); ++turn) {
            int r = moves[turn][0], c = moves[turn][1];
            int player = turn % 2 == 0 ? 1 : -1;
            rows[r] += player;
            cols[c] += player;
            if (r == c) diagonal += player;
            if (r + c == 2) anti += player;
            if (abs(rows[r]) == 3 || abs(cols[c]) == 3 ||
                abs(diagonal) == 3 || abs(anti) == 3)
                return player == 1 ? "A" : "B";
        }
        return moves.size() == 9 ? "Draw" : "Pending";
    }
};
