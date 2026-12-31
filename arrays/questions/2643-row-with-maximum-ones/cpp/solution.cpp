class Solution {
public:
    vector<int> rowAndMaximumOnes(vector<vector<int>>& mat) {
        int bestRow = 0, bestCount = 0;
        for (int i = 0; i < (int)mat.size(); ++i) {
            int count = 0;
            for (int x : mat[i]) count += x;
            if (count > bestCount) {
                bestRow = i;
                bestCount = count;
            }
        }
        return {bestRow, bestCount};
    }
};