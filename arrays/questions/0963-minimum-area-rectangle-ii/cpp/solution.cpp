// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    double minAreaFreeRect(vector<vector<int>>& points) {
        // Group matching diagonals.
        map<tuple<int, int, long long>, vector<pair<int, int>>> groups;
        double best = numeric_limits<double>::infinity();
        for (int i = 0; i < points.size(); ++i) {
            int x = points[i][0], y = points[i][1];
            for (int j = i + 1; j < points.size(); ++j) {
                int u = points[j][0], v = points[j][1];
                // Identify the diagonal group.
                auto key = make_tuple(x + u, y + v, 1LL * (x - u) * (x - u) + 1LL * (y - v) * (y - v));
                auto& diagonals = groups[key];
                for (const auto& point : diagonals) {
                    // Form the first side vector.
                    int ax = point.first - x, ay = point.second - y;
                    // Form the second side vector.
                    int bx = u - point.first, by = v - point.second;
                    // Keep the smaller area.
                    best = min(best, static_cast<double>(abs(ax * by - ay * bx)));
                }
                diagonals.push_back({x, y});
            }
        }
        return isinf(best) ? 0 : best;
    }
};