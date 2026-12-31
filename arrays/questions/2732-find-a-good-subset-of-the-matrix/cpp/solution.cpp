class Solution {
public:
    vector<int> goodSubsetofBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid[0].size();
        vector<int> first(1 << n, -1);
        for (int i = 0; i < grid.size(); i++) {
            int mask = 0;
            for (int j = 0; j < n; j++) mask |= grid[i][j] << j;
            if (mask == 0) return {i};
            for (int other = 0; other < first.size(); other++) {
                if (first[other] != -1 && (mask & other) == 0)
                    return {first[other], i};
            }
            if (first[mask] == -1) first[mask] = i;
        }
        return {};
    }
};
