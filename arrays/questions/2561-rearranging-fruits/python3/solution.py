from collections import Counter

class Solution:
    def minCost(self, basket1: List[int], basket2: List[int]) -> int:
        diff = Counter(basket1)
        diff.subtract(basket2)
        surplus = []
        for value, count in diff.items():
            if count % 2:
                return -1
            surplus.extend([value] * (abs(count) // 2))
        surplus.sort()
        if not surplus:
            return 0
        limit = 2 * min(min(basket1), min(basket2))
        return sum(min(x, limit) for x in surplus[:len(surplus) // 2])
