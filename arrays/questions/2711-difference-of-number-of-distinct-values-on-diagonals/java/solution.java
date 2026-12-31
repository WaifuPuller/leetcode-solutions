import java.util.*;
class Solution {
    public int[][] differenceOfDistinctValues(int[][] grid) {
        int m = grid.length, n = grid[0].length;
        int[][] answer = new int[m][n];
        for (int r = 0; r < m; r++) process(grid, answer, r, 0);
        for (int c = 1; c < n; c++) process(grid, answer, 0, c);
        return answer;
    }
    private void process(int[][] grid, int[][] answer, int r, int c) {
        Set<Integer> seen = new HashSet<>();
        while (r < grid.length && c < grid[0].length) {
            answer[r][c] = seen.size();
            seen.add(grid[r][c]);
            r++;
            c++;
        }
        r--;
        c--;
        seen.clear();
        while (r >= 0 && c >= 0) {
            answer[r][c] = Math.abs(answer[r][c] - seen.size());
            seen.add(grid[r][c]);
            r--;
            c--;
        }
    }
}
