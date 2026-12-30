from collections import Counter

class Solution:
    def beautifulSubsets(self, nums: List[int], k: int) -> int:
        used = Counter()
        def dfs(i):
            if i == len(nums):
                return 1
            total = dfs(i + 1)
            x = nums[i]
            if not used[x-k] and not used[x+k]:
                used[x] += 1
                total += dfs(i + 1)
                used[x] -= 1
            return total
        return dfs(0) - 1
