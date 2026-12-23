class Solution {  // Define the class used by LeetCode.
    public int uniquePaths(int m, int n) {  // Define the method and its parameters.
        int[] ways = new int[n];  // Allocate one row of counts.
        Arrays.fill(ways, 1);  // Initialize the top row.
        for (int row = 1; row < m; row++) {  // Define the method and its parameters.
            for (int col = 1; col < n; col++) {  // Define the method and its parameters.
                ways[col] += ways[col - 1];  // Add paths from above and left.
            }  // Close the current block or class.
        }  // Close the current block or class.
        return ways[n - 1];  // Return the bottom-right count.
    }  // Close the current block or class.
}  // Close the current block or class.
