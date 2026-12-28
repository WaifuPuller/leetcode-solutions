class Solution(object):
    def maxSumDivThree(self, nums):
        best = [0, -1, -1]
        for value in nums:
            previous = best[:]
            for total in previous:
                if total >= 0:
                    candidate = total + value
                    remainder = candidate % 3
                    best[remainder] = max(best[remainder], candidate)
        return best[0]
