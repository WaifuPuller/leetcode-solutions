class Solution {
    public int[] findColumnWidth(int[][] grid) {
        int n = grid[0].length;
        int[] widths = new int[n];
        for (int[] row : grid) {
            for (int j = 0; j < n; j++) {
                widths[j] = Math.max(widths[j], Integer.toString(row[j]).length());
            }
        }
        return widths;
    }
}