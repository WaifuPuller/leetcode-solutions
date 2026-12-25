# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
class Solution:
    def subsets(self, nums):
        def dfs(i):
            if i == len(nums):
                ans.append(t[:])
                return
            dfs(i + 1)
            t.append(nums[i])
            dfs(i + 1)
            t.pop()

        ans = []
        t = []
        dfs(0)
        return ans
