class Solution {
public:
    int numSubmatrixSumTarget(vector<vector<int>>& matrix, int target) {
        int rows = matrix.size(), cols = matrix[0].size(), answer = 0;
        for (int top = 0; top < rows; ++top) {
            vector<int> sums(cols, 0);
            for (int bottom = top; bottom < rows; ++bottom) {
                for (int col = 0; col < cols; ++col) sums[col] += matrix[bottom][col];
                unordered_map<int, int> seen;
                seen[0] = 1;
                int prefix = 0;
                for (int value : sums) {
                    prefix += value;
                    answer += seen[prefix - target];
                    ++seen[prefix];
                }
            }
        }
        return answer;
    }
};
