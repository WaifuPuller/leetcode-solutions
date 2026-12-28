#include <algorithm>
#include <vector>
using namespace std;

class Solution {
    int search(vector<vector<int>>& grid, int r, int c) {
        if (r < 0 || r >= (int)grid.size() || c < 0 ||
            c >= (int)grid[0].size() || grid[r][c] == 0) return 0;
        int gold = grid[r][c];
        grid[r][c] = 0;
        int best = max(max(search(grid, r + 1, c), search(grid, r - 1, c)),
                       max(search(grid, r, c + 1), search(grid, r, c - 1)));
        grid[r][c] = gold;
        return gold + best;
    }
public:
    int getMaximumGold(vector<vector<int>>& grid) {
        int answer = 0;
        for (int r = 0; r < (int)grid.size(); ++r)
            for (int c = 0; c < (int)grid[0].size(); ++c)
                if (grid[r][c] != 0) answer = max(answer, search(grid, r, c));
        return answer;
    }
};
