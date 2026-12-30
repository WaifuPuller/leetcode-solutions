class Solution(object):
    def countSubarrays(self, nums, minK, maxK):
        bad = low = high = -1
        answer = 0
        for i, x in enumerate(nums):
            if x < minK or x > maxK:
                bad = i
            if x == minK:
                low = i
            if x == maxK:
                high = i
            answer += max(0, min(low, high) - bad)
        return answer
