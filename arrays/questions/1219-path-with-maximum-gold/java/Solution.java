class Solution {
    private int search(int[][] grid, int r, int c) {
        if (r < 0 || r >= grid.length || c < 0 || c >= grid[0].length || grid[r][c] == 0)
            return 0;
        int gold = grid[r][c];
        grid[r][c] = 0;
        int best = Math.max(Math.max(search(grid, r + 1, c), search(grid, r - 1, c)),
                            Math.max(search(grid, r, c + 1), search(grid, r, c - 1)));
        grid[r][c] = gold;
        return gold + best;
    }

    public int getMaximumGold(int[][] grid) {
        int answer = 0;
        for (int r = 0; r < grid.length; r++)
            for (int c = 0; c < grid[0].length; c++)
                if (grid[r][c] != 0) answer = Math.max(answer, search(grid, r, c));
        return answer;
    }
}
