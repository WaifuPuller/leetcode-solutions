class Solution(object):
    def maxJump(self, stones):
        best = stones[1] - stones[0]
        for i in range(2, len(stones)):
            best = max(best, stones[i] - stones[i - 2])
        return best
