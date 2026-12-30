#include <vector>
class Solution {
public:
    std::vector<std::vector<int>> rangeAddQueries(int n, std::vector<std::vector<int>>& queries) {
        std::vector<std::vector<int>> diff(n + 1, std::vector<int>(n + 1));
        std::vector<std::vector<int>> answer(n, std::vector<int>(n));
        for (auto& q : queries) {
            ++diff[q[0]][q[1]];
            --diff[q[0]][q[3] + 1];
            --diff[q[2] + 1][q[1]];
            ++diff[q[2] + 1][q[3] + 1];
        }
        for (int r = 0; r < n; ++r) {
            for (int c = 0; c < n; ++c) {
                if (r) diff[r][c] += diff[r - 1][c];
                if (c) diff[r][c] += diff[r][c - 1];
                if (r && c) diff[r][c] -= diff[r - 1][c - 1];
                answer[r][c] = diff[r][c];
            }
        }
        return answer;
    }
};
