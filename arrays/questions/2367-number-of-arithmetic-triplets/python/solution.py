class Solution:
    def arithmeticTriplets(self, nums, diff):
        values = set(nums)
        return sum(1 for x in nums if x - diff in values and x + diff in values)
