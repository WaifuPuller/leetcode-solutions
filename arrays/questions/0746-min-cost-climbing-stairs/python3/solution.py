class Solution:  # Define the class used by LeetCode.
    def minCostClimbingStairs(self, cost):  # Define the method and its parameters.
        a, b = 0, 0  # Reaching either starting position is free.
        for i in range(2, len(cost) + 1):  # Visit positions through the top.
            a, b = b, min(b + cost[i - 1], a + cost[i - 2])  # Choose the cheaper final move and shift.
        return b  # Return the cost to reach the top.
