class Solution {  // Define the class used by LeetCode.
    public int minCostClimbingStairs(int[] cost) {  // Define the method and its parameters.
        int a = 0, b = 0;  // Reaching either starting position is free.
        for (int i = 2; i <= cost.length; i++) {  // Define the method and its parameters.
            int next = Math.min(b + cost[i - 1], a + cost[i - 2]);  // Choose the cheaper final move.
            a = b;  // Shift the previous cost backward.
            b = next;  // Store the cost for position i.
        }  // Close the current block or class.
        return b;  // Return the cost to reach the top.
    }  // Close the current block or class.
}  // Close the current block or class.
