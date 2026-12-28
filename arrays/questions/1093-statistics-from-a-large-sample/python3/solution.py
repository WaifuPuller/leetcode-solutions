class Solution:
    def sampleStats(self, count: list[int]) -> list[float]:
        total = 0
        weighted = 0
        minimum = maximum = mode = 0
        mode_count = 0
        found = False
        for value, frequency in enumerate(count):
            if frequency:
                if not found:
                    minimum = value
                    found = True
                maximum = value
                total += frequency
                weighted += value * frequency
                if frequency > mode_count:
                    mode_count = frequency
                    mode = value
        left, right = (total + 1) // 2, total // 2 + 1
        cumulative = 0
        low = high = None
        for value, frequency in enumerate(count):
            cumulative += frequency
            if low is None and cumulative >= left:
                low = value
            if cumulative >= right:
                high = value
                break
        return [float(minimum), float(maximum), weighted / total, (low + high) / 2, float(mode)]
