class Solution:  # Define the class used by LeetCode.
    def maxProfit(self, prices, fee):  # Define the method and its parameters.
        cash, hold = 0, -prices[0]  # Start with no profit or one purchased share.
        for i in range(1, len(prices)):  # Process each later day.
            price = prices[i]  # Read today's price.
            cash, hold = max(cash, hold + price - fee), max(hold, cash - price)  # Compare waiting with selling or buying using yesterday's states.
        return cash  # Return the best profit with no share held.
