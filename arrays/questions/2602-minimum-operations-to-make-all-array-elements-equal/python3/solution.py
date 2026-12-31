from bisect import bisect_left

class Solution:
    def minOperations(self, nums: List[int], queries: List[int]) -> List[int]:
        nums.sort()
        prefix = [0]
        for x in nums:
            prefix.append(prefix[-1] + x)
        n = len(nums)
        answer = []
        for q in queries:
            k = bisect_left(nums, q)
            left = q * k - prefix[k]
            right = prefix[n] - prefix[k] - q * (n - k)
            answer.append(left + right)
        return answer