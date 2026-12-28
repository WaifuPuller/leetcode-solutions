class Solution {
    public int maxSideLength(int[][] mat, int threshold) {
        int rows = mat.length, cols = mat[0].length;
        int[][] prefix = new int[rows + 1][cols + 1];
        for (int r = 0; r < rows; r++)
            for (int c = 0; c < cols; c++)
                prefix[r + 1][c + 1] = mat[r][c] + prefix[r][c + 1]
                    + prefix[r + 1][c] - prefix[r][c];
        int low = 0, high = Math.min(rows, cols);
        while (low < high) {
            int mid = (low + high + 1) / 2;
            if (possible(prefix, rows, cols, mid, threshold)) low = mid;
            else high = mid - 1;
        }
        return low;
    }
    private boolean possible(int[][] p, int rows, int cols, int side, int threshold) {
        for (int r = side; r <= rows; r++)
            for (int c = side; c <= cols; c++) {
                int sum = p[r][c] - p[r - side][c] - p[r][c - side] + p[r - side][c - side];
                if (sum <= threshold) return true;
            }
        return false;
    }
}