class Solution {
    public boolean checkValid(int[][] matrix) {
        int n = matrix.length;
        for (int i = 0; i < n; i++) {
            boolean[] row = new boolean[n + 1], col = new boolean[n + 1];
            for (int j = 0; j < n; j++) {
                int r = matrix[i][j], c = matrix[j][i];
                if (row[r] || col[c]) return false;
                row[r] = true;
                col[c] = true;
            }
        }
        return true;
    }
}
