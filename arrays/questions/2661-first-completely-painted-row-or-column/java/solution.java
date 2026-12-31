class Solution {
    public int firstCompleteIndex(int[] arr, int[][] mat) {
        int rows = mat.length, cols = mat[0].length;
        int[] location = new int[rows * cols + 1], rowCount = new int[rows], colCount = new int[cols];
        for (int r = 0; r < rows; r++) for (int c = 0; c < cols; c++) location[mat[r][c]] = r * cols + c;
        for (int i = 0; i < arr.length; i++) {
            int pos = location[arr[i]], r = pos / cols, c = pos % cols;
            if (++rowCount[r] == cols || ++colCount[c] == rows) return i;
        }
        return -1;
    }
}