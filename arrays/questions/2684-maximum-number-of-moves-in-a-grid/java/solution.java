class Solution {
    public int maxMoves(int[][] grid) {
        int rows = grid.length, cols = grid[0].length;
        int[] after = new int[rows];
        for (int c = cols-2; c >= 0; c--) {
            int[] current = new int[rows];
            for (int r = 0; r < rows; r++) {
                for (int nr = Math.max(0, r-1); nr <= Math.min(rows-1, r+1); nr++) {
                    if (grid[nr][c+1] > grid[r][c]) current[r] = Math.max(current[r], 1 + after[nr]);
                }
            }
            after = current;
        }
        int best = 0;
        for (int moves : after) best = Math.max(best, moves);
        return best;
    }
}