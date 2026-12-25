# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
class Solution:
    def numSubarrayBoundedMax(self, nums, left, right):
        def f(x):
            cnt = t = 0
            for v in nums:
                t = 0 if v > x else t + 1
                cnt += t
            return cnt

        return f(right) - f(left - 1)
