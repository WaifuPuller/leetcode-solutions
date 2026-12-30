class Solution:
    def findScore(self, nums: List[int]) -> int:
        marked = [False] * len(nums)
        score = 0
        for i in sorted(range(len(nums)), key=lambda i: (nums[i], i)):
            if marked[i]:
                continue
            score += nums[i]
            marked[i] = True
            if i > 0:
                marked[i-1] = True
            if i+1 < len(nums):
                marked[i+1] = True
        return score
