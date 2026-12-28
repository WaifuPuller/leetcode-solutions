class Solution:
    def maxSatisfied(self, customers: list[int], grumpy: list[int], minutes: int) -> int:
        base = sum(c for c, g in zip(customers, grumpy) if g == 0)
        extra = 0
        best = 0
        for i in range(len(customers)):
            if grumpy[i]:
                extra += customers[i]
            if i >= minutes and grumpy[i - minutes]:
                extra -= customers[i - minutes]
            best = max(best, extra)
        return base + best
