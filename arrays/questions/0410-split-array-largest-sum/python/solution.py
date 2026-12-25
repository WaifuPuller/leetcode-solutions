# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
class Solution:
    def splitArray(self, nums, k):
        def feasible(limit):
            parts, current = 1, 0
            for value in nums:
                if current + value > limit:
                    parts += 1
                    current = 0
                current += value
            return parts <= k

        left, right = max(nums), sum(nums)
        while left < right:
            middle = (left + right) // 2
            if feasible(middle):
                right = middle
            else:
                left = middle + 1
        return left
