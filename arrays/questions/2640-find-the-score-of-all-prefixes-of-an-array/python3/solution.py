class Solution:
    def findPrefixScore(self, nums: list[int]) -> list[int]:
        ans = []
        score = 0
        largest = 0
        for x in nums:
            largest = max(largest, x)
            score += x + largest
            ans.append(score)
        return ans