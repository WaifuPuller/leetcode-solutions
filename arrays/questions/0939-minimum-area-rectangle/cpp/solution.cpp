// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int minAreaRect(vector<vector<int>>& points) {
        // Group points in sorted columns.
        map<int, vector<int>> columns;
        for (const auto& point : points) {
            columns[point[0]].push_back(point[1]);
        }
        // Remember each pair's latest column.
        map<pair<int, int>, int> last;
        int best = INT_MAX;
        for (auto& column : columns) {
            int x = column.first;
            vector<int>& ys = column.second;
            sort(ys.begin(), ys.end());
            for (int i = 0; i < ys.size(); ++i) {
                for (int j = i + 1; j < ys.size(); ++j) {
                    // Identify the vertical side.
                    pair<int, int> key = {ys[i], ys[j]};
                    auto found = last.find(key);
                    if (found != last.end()) {
                        // Compute width times height.
                        int area = (x - found->second) * (ys[j] - ys[i]);
                        // Keep the smaller area.
                        best = min(best, area);
                    }
                    last[key] = x;
                }
            }
        }
        return best == INT_MAX ? 0 : best;
    }
};