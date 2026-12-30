class Solution:
    def countHillValley(self, nums):
        clean = []
        for x in nums:
            if not clean or clean[-1] != x:
                clean.append(x)
        count = 0
        for i in range(1, len(clean) - 1):
            if (clean[i] > clean[i - 1] and clean[i] > clean[i + 1]) or (clean[i] < clean[i - 1] and clean[i] < clean[i + 1]):
                count += 1
        return count
