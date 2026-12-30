class Solution:
    def minimumCost(self, cost):
        cost.sort(reverse=True)
        return sum(c for i, c in enumerate(cost) if i % 3 != 2)
