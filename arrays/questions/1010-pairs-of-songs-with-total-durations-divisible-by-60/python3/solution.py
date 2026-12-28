class Solution:
    def numPairsDivisibleBy60(self, time: list[int]) -> int:
        counts = [0] * 60
        pairs = 0
        for duration in time:
            remainder = duration % 60
            needed = (-remainder) % 60
            pairs += counts[needed]
            counts[remainder] += 1
        return pairs
