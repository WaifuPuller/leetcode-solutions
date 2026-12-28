class Solution(object):
    def shipWithinDays(self, weights, D):
        low, high = max(weights), sum(weights)
        while low < high:
            capacity = (low + high) // 2
            days, load = 1, 0
            for weight in weights:
                if load + weight > capacity:
                    days += 1
                    load = 0
                load += weight
            if days <= D:
                high = capacity
            else:
                low = capacity + 1
        return low
