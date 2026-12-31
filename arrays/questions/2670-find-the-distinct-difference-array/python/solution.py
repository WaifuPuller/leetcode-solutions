class Solution(object):
    def distinctDifferenceArray(self, nums):
        n = len(nums)
        suffix = [0] * n
        seen = set()
        for i in range(n - 1, -1, -1):
            suffix[i] = len(seen)
            seen.add(nums[i])
        seen = set()
        ans = []
        for i, value in enumerate(nums):
            seen.add(value)
            ans.append(len(seen) - suffix[i])
        return ans