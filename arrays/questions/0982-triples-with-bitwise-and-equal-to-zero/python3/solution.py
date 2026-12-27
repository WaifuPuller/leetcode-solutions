# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def countTriplets(self, nums):
        size = 1 << 16
        counts = [0] * size
        for a in nums:
            for b in nums:
                counts[a & b] += 1

        for bit in range(16):
            flag = 1 << bit
            for mask in range(size):
                if mask & flag:
                    counts[mask] += counts[mask ^ flag]

        answer = 0
        for x in nums:
            answer += counts[(size - 1) ^ x]
        return answer
