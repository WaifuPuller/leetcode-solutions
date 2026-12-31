class Solution {
    public int[] rowAndMaximumOnes(int[][] mat) {
        int bestRow = 0, bestCount = 0;
        for (int i = 0; i < mat.length; i++) {
            int count = 0;
            for (int x : mat[i]) count += x;
            if (count > bestCount) {
                bestRow = i;
                bestCount = count;
            }
        }
        return new int[]{bestRow, bestCount};
    }
}