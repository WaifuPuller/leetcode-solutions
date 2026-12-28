class Solution:
    def twoCitySchedCost(self, costs: list[list[int]]) -> int:
        costs.sort(key=lambda pair: pair[0] - pair[1])
        half = len(costs) // 2
        return sum(pair[0] for pair in costs[:half]) + sum(pair[1] for pair in costs[half:])
