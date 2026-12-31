class Solution:
    def minimumIndex(self, nums):
        candidate = None
        votes = 0
        for value in nums:
            if votes == 0:
                candidate = value
            votes += 1 if value == candidate else -1
        total = nums.count(candidate)
        left = 0
        for i in range(len(nums) - 1):
            if nums[i] == candidate:
                left += 1
            if 2 * left > i + 1 and 2 * (total - left) > len(nums) - i - 1:
                return i
        return -1
