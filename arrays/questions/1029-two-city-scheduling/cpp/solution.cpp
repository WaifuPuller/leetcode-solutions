class Solution {
public:
    int twoCitySchedCost(vector<vector<int>>& costs) {
        sort(costs.begin(), costs.end(), [](const vector<int>& a, const vector<int>& b) {
            return a[0] - a[1] < b[0] - b[1];
        });
        int total = 0, half = costs.size() / 2;
        for (int i = 0; i < (int)costs.size(); ++i) total += costs[i][i < half ? 0 : 1];
        return total;
    }
};
