class Solution:
    def repairCars(self, ranks: List[int], cars: int) -> int:
        lo, hi = 0, min(ranks) * cars * cars
        while lo < hi:
            mid = (lo + hi) // 2
            repaired = sum(int((mid // rank) ** 0.5) for rank in ranks)
            if repaired >= cars:
                hi = mid
            else:
                lo = mid + 1
        return lo
