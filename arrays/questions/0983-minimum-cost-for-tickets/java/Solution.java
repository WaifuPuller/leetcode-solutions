// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int mincostTickets(int[] days, int[] costs) {
        boolean[] travel = new boolean[366];
        for (int day : days) travel[day] = true;
        int[] dp = new int[396];
        for (int day = 365; day >= 1; day--) {
            if (!travel[day]) {
                dp[day] = dp[day + 1];
            } else {
                dp[day] = Math.min(costs[0] + dp[day + 1],
                    Math.min(costs[1] + dp[day + 7], costs[2] + dp[day + 30]));
            }
        }
        return dp[1];
    }
}
