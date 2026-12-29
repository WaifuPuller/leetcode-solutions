class Solution:
    def maximumWealth(self, accounts):
        best = 0
        for customer in accounts:
            wealth = sum(customer)
            if wealth > best:
                best = wealth
        return best