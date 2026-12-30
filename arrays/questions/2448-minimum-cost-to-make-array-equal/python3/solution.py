class Solution(object):
    def minCost(self, nums, cost):
        pairs = sorted(zip(nums, cost))
        total = sum(cost)
        weight = 0
        target = pairs[0][0]
        for value, price in pairs:
            weight += price
            if 2 * weight >= total:
                target = value
                break
        return sum(abs(value - target) * price for value, price in pairs)
