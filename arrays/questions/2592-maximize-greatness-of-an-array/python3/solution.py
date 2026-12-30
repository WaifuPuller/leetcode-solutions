class Solution:
    def maximizeGreatness(self, nums: List[int]) -> int:
        nums.sort()
        small = 0
        for x in nums:
            if x > nums[small]:
                small += 1
        return small
