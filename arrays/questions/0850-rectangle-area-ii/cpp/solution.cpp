// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int rectangleArea(vector<vector<int>>& rectangles) {
        // Keep the x edges unique and sorted.
        set<int> xSet;
        for (auto& r : rectangles) {
            xSet.insert(r[0]);
            xSet.insert(r[2]);
        }
        vector<int> xs(xSet.begin(), xSet.end());
        long long area = 0, mod = 1000000007;
        for (int i = 0; i + 1 < xs.size(); ++i) {
            int left = xs[i], right = xs[i + 1];
            // Collect the y intervals for the current strip.
            vector<pair<int, int>> intervals;
            for (auto& r : rectangles) {
                if (r[0] <= left && left < r[2]) {
                    intervals.push_back({r[1], r[3]});
                }
            }
            sort(intervals.begin(), intervals.end());
            long long covered = 0;
            int end = -1;
            for (auto& interval : intervals) {
                if (interval.second > end) {
                    covered += interval.second - max(interval.first, end);
                    end = interval.second;
                }
            }
            // Add this strip's area and reduce the result modulo the required number.
            area = (area + (right - left) * covered) % mod;
        }
        return area;
    }
};
