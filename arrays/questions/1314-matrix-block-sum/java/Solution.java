class Solution {
    public int[][] matrixBlockSum(int[][] mat, int k) {
        int rows = mat.length, cols = mat[0].length;
        int[][] prefix = new int[rows + 1][cols + 1];
        for (int r = 0; r < rows; r++)
            for (int c = 0; c < cols; c++)
                prefix[r + 1][c + 1] = mat[r][c] + prefix[r][c + 1]
                    + prefix[r + 1][c] - prefix[r][c];
        int[][] answer = new int[rows][cols];
        for (int r = 0; r < rows; r++) {
            for (int c = 0; c < cols; c++) {
                int top = Math.max(0, r - k), left = Math.max(0, c - k);
                int bottom = Math.min(rows, r + k + 1), right = Math.min(cols, c + k + 1);
                answer[r][c] = prefix[bottom][right] - prefix[top][right]
                    - prefix[bottom][left] + prefix[top][left];
            }
        }
        return answer;
    }
}