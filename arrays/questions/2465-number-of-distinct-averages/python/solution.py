class Solution(object):
    def distinctAverages(self, nums):
        nums.sort()
        sums = set()
        left, right = 0, len(nums) - 1
        while left < right:
            sums.add(nums[left] + nums[right])
            left += 1
            right -= 1
        return len(sums)
