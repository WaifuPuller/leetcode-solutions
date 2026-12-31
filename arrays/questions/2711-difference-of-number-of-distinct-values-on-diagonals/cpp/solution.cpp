class Solution {
    void process(vector<vector<int>>& grid, vector<vector<int>>& answer, int r, int c) {
        int m = grid.size(), n = grid[0].size();
        unordered_set<int> seen;
        while (r < m && c < n) {
            answer[r][c] = seen.size();
            seen.insert(grid[r][c]);
            r++;
            c++;
        }
        r--;
        c--;
        seen.clear();
        while (r >= 0 && c >= 0) {
            answer[r][c] = abs(answer[r][c] - (int)seen.size());
            seen.insert(grid[r][c]);
            r--;
            c--;
        }
    }
public:
    vector<vector<int>> differenceOfDistinctValues(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        vector<vector<int>> answer(m, vector<int>(n));
        for (int r = 0; r < m; r++) process(grid, answer, r, 0);
        for (int c = 1; c < n; c++) process(grid, answer, 0, c);
        return answer;
    }
};
