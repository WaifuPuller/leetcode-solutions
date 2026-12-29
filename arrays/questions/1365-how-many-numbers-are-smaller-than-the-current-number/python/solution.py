class Solution(object):
    def smallerNumbersThanCurrent(self, nums):
        first = {}
        for i, value in enumerate(sorted(nums)):
            if value not in first:
                first[value] = i
        return [first[value] for value in nums]