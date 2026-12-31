class Solution:
    def distance(self, nums: list[int]) -> list[int]:
        n = len(nums)
        ans = [0] * n
        seen = {}
        for i, x in enumerate(nums):
            count, total = seen.get(x, (0, 0))
            ans[i] = i * count - total
            seen[x] = (count + 1, total + i)
        seen = {}
        for i in range(n - 1, -1, -1):
            x = nums[i]
            count, total = seen.get(x, (0, 0))
            ans[i] += total - i * count
            seen[x] = (count + 1, total + i)
        return ans