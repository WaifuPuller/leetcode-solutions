#include <algorithm>
#include <functional>
#include <queue>
#include <tuple>
#include <vector>
class Solution {
public:
    std::vector<int> maxPoints(std::vector<std::vector<int>>& grid, std::vector<int>& queries) {
        int m = grid.size(), n = grid[0].size();
        std::vector<std::pair<int,int>> order;
        for (int i = 0; i < (int)queries.size(); ++i) order.push_back({queries[i], i});
        std::sort(order.begin(), order.end());
        using Cell = std::tuple<int,int,int>;
        std::priority_queue<Cell, std::vector<Cell>, std::greater<Cell>> heap;
        std::vector<std::vector<bool>> seen(m, std::vector<bool>(n));
        heap.push({grid[0][0], 0, 0});
        seen[0][0] = true;
        std::vector<int> answer(queries.size());
        int points = 0, d[5] = {1, 0, -1, 0, 1};
        for (auto query : order) {
            while (!heap.empty() && std::get<0>(heap.top()) < query.first) {
                auto [value, r, c] = heap.top(); heap.pop();
                ++points;
                for (int k = 0; k < 4; ++k) {
                    int a = r + d[k], b = c + d[k + 1];
                    if (a >= 0 && a < m && b >= 0 && b < n && !seen[a][b]) {
                        seen[a][b] = true;
                        heap.push({grid[a][b], a, b});
                    }
                }
            }
            answer[query.second] = points;
        }
        return answer;
    }
};
