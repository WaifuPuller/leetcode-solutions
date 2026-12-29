import java.util.Arrays;

class Solution {
    public boolean findRotation(int[][] mat, int[][] target) {
        int[][] current = mat;
        int n = mat.length;
        for (int turn = 0; turn < 4; turn++) {
            if (Arrays.deepEquals(current, target)) return true;
            int[][] rotated = new int[n][n];
            for (int r = 0; r < n; r++) {
                for (int c = 0; c < n; c++) rotated[c][n - 1 - r] = current[r][c];
            }
            current = rotated;
        }
        return false;
    }
}