class Solution:
    def alternatingSubarray(self, nums):
        best = -1
        current = 0
        for i in range(1, len(nums)):
            diff = nums[i] - nums[i - 1]
            expected = -1 if current % 2 == 0 else 1
            if current >= 2 and diff == expected:
                current += 1
            elif diff == 1:
                current = 2
            else:
                current = 0
            best = max(best, current)
        return best if best >= 2 else -1
