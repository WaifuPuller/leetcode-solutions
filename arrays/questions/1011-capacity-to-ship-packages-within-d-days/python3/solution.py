class Solution:
    def shipWithinDays(self, weights: list[int], days: int) -> int:
        low, high = max(weights), sum(weights)
        while low < high:
            capacity = (low + high) // 2
            needed, load = 1, 0
            for weight in weights:
                if load + weight > capacity:
                    needed += 1
                    load = 0
                load += weight
            if needed <= days:
                high = capacity
            else:
                low = capacity + 1
        return low
