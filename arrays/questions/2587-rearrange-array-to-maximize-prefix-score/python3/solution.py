class Solution:
    def maxScore(self, nums: List[int]) -> int:
        nums.sort(reverse=True)
        total = score = 0
        for x in nums:
            total += x
            if total <= 0:
                break
            score += 1
        return score
