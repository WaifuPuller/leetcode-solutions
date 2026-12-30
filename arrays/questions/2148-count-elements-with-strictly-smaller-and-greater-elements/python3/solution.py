class Solution:
    def countElements(self, nums):
        low, high = min(nums), max(nums)
        return sum(1 for x in nums if low < x < high)
