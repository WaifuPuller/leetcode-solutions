import java.util.*;
class Solution {
    public List<Integer> goodSubsetofBinaryMatrix(int[][] grid) {
        int n = grid[0].length;
        int[] first = new int[1 << n];
        Arrays.fill(first, -1);
        for (int i = 0; i < grid.length; i++) {
            int mask = 0;
            for (int j = 0; j < n; j++) mask |= grid[i][j] << j;
            if (mask == 0) return Arrays.asList(i);
            for (int other = 0; other < first.length; other++) {
                if (first[other] != -1 && (mask & other) == 0)
                    return Arrays.asList(first[other], i);
            }
            if (first[mask] == -1) first[mask] = i;
        }
        return new ArrayList<>();
    }
}
