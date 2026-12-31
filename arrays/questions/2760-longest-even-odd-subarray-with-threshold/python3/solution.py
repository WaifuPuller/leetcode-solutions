class Solution:
    def longestAlternatingSubarray(self, nums, threshold):
        best = current = 0
        for i, num in enumerate(nums):
            if num > threshold:
                current = 0
            elif current > 0 and num % 2 != nums[i - 1] % 2:
                current += 1
            else:
                current = 1 if num % 2 == 0 else 0
            best = max(best, current)
        return best
