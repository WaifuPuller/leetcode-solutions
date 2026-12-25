# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
class Solution:
    def maxProfit(self, prices):
        if not prices:
            return 0
        holding = -prices[0]
        sold = 0
        resting = 0
        for price in prices[1:]:
            holding, sold, resting = (
                max(holding, resting - price),
                holding + price,
                max(resting, sold),
            )
        return max(sold, resting)
