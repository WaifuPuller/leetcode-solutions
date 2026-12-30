class Solution(object):
    def maximizeGreatness(self, nums):
        nums.sort()
        small = 0
        for x in nums:
            if x > nums[small]:
                small += 1
        return small
