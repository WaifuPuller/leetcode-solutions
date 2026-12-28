import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

class Solution {
    public List<List<Integer>> shiftGrid(int[][] grid, int k) {
        int rows = grid.length, cols = grid[0].length;
        int size = rows * cols;
        k %= size;
        List<List<Integer>> result = new ArrayList<>();
        for (int r = 0; r < rows; r++)
            result.add(new ArrayList<>(Collections.nCopies(cols, 0)));
        for (int r = 0; r < rows; r++) {
            for (int c = 0; c < cols; c++) {
                int target = (r * cols + c + k) % size;
                result.get(target / cols).set(target % cols, grid[r][c]);
            }
        }
        return result;
    }
}
