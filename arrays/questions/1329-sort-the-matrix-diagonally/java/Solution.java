import java.util.*;

class Solution {
    public int[][] diagonalSort(int[][] mat) {
        int rows = mat.length, cols = mat[0].length;
        for (int d = 1 - cols; d < rows; d++) {
            int r = Math.max(d, 0), c = Math.max(-d, 0);
            int size = Math.min(rows - r, cols - c);
            int[] values = new int[size];
            for (int i = 0; i < size; i++) values[i] = mat[r + i][c + i];
            Arrays.sort(values);
            for (int i = 0; i < size; i++) mat[r + i][c + i] = values[i];
        }
        return mat;
    }
}