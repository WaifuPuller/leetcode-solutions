// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int mincostTickets(vector<int>& days, vector<int>& costs) {
        vector<bool> travel(366, false);
        for (int day : days) travel[day] = true;
        vector<int> dp(396, 0);
        for (int day = 365; day >= 1; --day) {
            if (!travel[day]) {
                dp[day] = dp[day + 1];
            } else {
                dp[day] = min(costs[0] + dp[day + 1],
                    min(costs[1] + dp[day + 7], costs[2] + dp[day + 30]));
            }
        }
        return dp[1];
    }
};
