#include <vector>
class Solution {
public:
    std::vector<std::vector<int>> onesMinusZeros(std::vector<std::vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        std::vector<int> rows(m), cols(n);
        for (int i = 0; i < m; ++i)
            for (int j = 0; j < n; ++j) { rows[i] += grid[i][j]; cols[j] += grid[i][j]; }
        std::vector<std::vector<int>> answer(m, std::vector<int>(n));
        for (int i = 0; i < m; ++i)
            for (int j = 0; j < n; ++j) answer[i][j] = 2 * (rows[i] + cols[j]) - m - n;
        return answer;
    }
};
