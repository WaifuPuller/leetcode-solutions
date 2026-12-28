class Solution {
    public int[][] allCellsDistOrder(int rows, int cols, int r0, int c0) {
        int[][] cells = new int[rows * cols][2];
        int i = 0;
        for (int r = 0; r < rows; r++) {
            for (int c = 0; c < cols; c++) cells[i++] = new int[]{r, c};
        }
        Arrays.sort(cells, (a, b) -> Integer.compare(
            Math.abs(a[0] - r0) + Math.abs(a[1] - c0),
            Math.abs(b[0] - r0) + Math.abs(b[1] - c0)));
        return cells;
    }
}
