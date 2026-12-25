class Solution {  // Define the class used by LeetCode.
public:  // Make the following members accessible.
    int maxProfit(vector<int>& prices, int fee) {  // Define the method and its parameters.
        int cash = 0, hold = -prices[0];  // Initialize the two states.
        for (int i = 1; i < prices.size(); i++) {  // Define the method and its parameters.
            int nextCash = max(cash, hold + prices[i] - fee);  // Sell or wait.
            int nextHold = max(hold, cash - prices[i]);  // Buy or wait.
            cash = nextCash;  // Save the new cash state.
            hold = nextHold;  // Save the new holding state.
        }  // Close the current block or class.
        return cash;  // Return the best profit with no share held.
    }  // Close the current block or class.
};  // Close the current block or class.
