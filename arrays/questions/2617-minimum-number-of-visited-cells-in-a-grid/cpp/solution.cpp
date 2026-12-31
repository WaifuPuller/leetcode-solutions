class Solution {
public:
    int minimumVisitedCells(vector<vector<int>>& grid) {
        using Item = pair<int, int>;
        using Heap = priority_queue<Item, vector<Item>, greater<Item>>;
        int m = grid.size(), n = grid[0].size();
        vector<Heap> cols(n);
        for (int i = 0; i < m; ++i) {
            Heap row;
            for (int j = 0; j < n; ++j) {
                while (!row.empty() && row.top().second < j) row.pop();
                while (!cols[j].empty() && cols[j].top().second < i) cols[j].pop();
                int d = (i == 0 && j == 0) ? 1 : INT_MAX;
                if (!row.empty()) d = min(d, row.top().first + 1);
                if (!cols[j].empty()) d = min(d, cols[j].top().first + 1);
                if (i == m - 1 && j == n - 1) return d == INT_MAX ? -1 : d;
                if (d == INT_MAX || grid[i][j] == 0) continue;
                row.push({d, j + grid[i][j]});
                cols[j].push({d, i + grid[i][j]});
            }
        }
        return -1;
    }
}