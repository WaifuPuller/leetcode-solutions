class Solution(object):
    def findTheArrayConcVal(self, nums):
        left, right, total = 0, len(nums) - 1, 0
        while left < right:
            total += int(str(nums[left]) + str(nums[right]))
            left += 1
            right -= 1
        if left == right:
            total += nums[left]
        return total
