class Solution(object):
    def differenceOfSum(self, nums):
        total = sum(nums)
        digits = 0
        for x in nums:
            while x:
                digits += x % 10
                x //= 10
        return abs(total - digits)
