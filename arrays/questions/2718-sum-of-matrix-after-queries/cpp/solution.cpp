class Solution {
public:
    long long matrixSumQueries(int n, vector<vector<int>>& queries) {
        vector<bool> rows(n), cols(n);
        int rowCount = 0, colCount = 0;
        long long total = 0;
        for (int i = (int)queries.size() - 1; i >= 0; i--) {
            int kind = queries[i][0], index = queries[i][1], value = queries[i][2];
            if (kind == 0) {
                if (rows[index]) continue;
                total += 1LL * value * (n - colCount);
                rows[index] = true;
                rowCount++;
            } else {
                if (cols[index]) continue;
                total += 1LL * value * (n - rowCount);
                cols[index] = true;
                colCount++;
            }
        }
        return total;
    }
};
