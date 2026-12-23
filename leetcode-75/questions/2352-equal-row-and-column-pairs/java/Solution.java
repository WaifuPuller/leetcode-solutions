class Solution {  // Define the class LeetCode calls.
    public int equalPairs(int[][] grid) {  // Define the method and its input parameters.
        Map<List<Integer>, Integer> counts = new HashMap<>();  // Map row lists to their occurrence counts.
        for (int[] row : grid) {  // Visit each row.
            List<Integer> key = new ArrayList<>();  // Create a list representing the row.
            for (int x : row) key.add(x);  // Copy each element in order.
            counts.put(key, counts.getOrDefault(key, 0) + 1);  // Increase this row's count.
        }  // Close the current block or class.
        int answer = 0, n = grid.length;  // Initialize the answer and store the grid size.
        for (int c = 0; c < n; c++) {  // Visit each column.
            List<Integer> col = new ArrayList<>();  // Create a list for this column.
            for (int r = 0; r < n; r++) col.add(grid[r][c]);  // Read column elements from top to bottom.
            answer += counts.getOrDefault(col, 0);  // Add the count of matching rows.
        }  // Close the current block or class.
        return answer;  // Return the number of pairs.
    }  // Close the current block or class.
}  // Close the current block or class.
