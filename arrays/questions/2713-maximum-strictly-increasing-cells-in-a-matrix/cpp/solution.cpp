class Solution {
public:
    int maxIncreasingCells(vector<vector<int>>& mat) {
        int m = mat.size(), n = mat[0].size();
        vector<array<int, 3>> cells;
        for (int r = 0; r < m; r++)
            for (int c = 0; c < n; c++)
                cells.push_back({mat[r][c], r, c});
        sort(cells.begin(), cells.end());
        vector<int> row(m), col(n), lengths(m * n);
        int best = 0, i = 0;
        while (i < (int)cells.size()) {
            int j = i;
            while (j < (int)cells.size() && cells[j][0] == cells[i][0]) {
                int r = cells[j][1], c = cells[j][2];
                lengths[j] = 1 + max(row[r], col[c]);
                best = max(best, lengths[j]);
                j++;
            }
            for (int t = i; t < j; t++) {
                int r = cells[t][1], c = cells[t][2];
                row[r] = max(row[r], lengths[t]);
                col[c] = max(col[c], lengths[t]);
            }
            i = j;
        }
        return best;
    }
};
