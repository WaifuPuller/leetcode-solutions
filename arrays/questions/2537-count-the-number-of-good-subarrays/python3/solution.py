class Solution(object):
    def countGood(self, nums, k):
        counts = {}
        left = pairs = answer = 0
        for right, x in enumerate(nums):
            pairs += counts.get(x, 0)
            counts[x] = counts.get(x, 0) + 1
            while pairs >= k:
                answer += len(nums) - right
                y = nums[left]
                counts[y] -= 1
                pairs -= counts[y]
                left += 1
        return answer
