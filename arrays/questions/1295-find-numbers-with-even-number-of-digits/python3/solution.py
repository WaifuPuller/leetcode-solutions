class Solution(object):
    def findNumbers(self, nums):
        count = 0
        for number in nums:
            digits = 0
            while number > 0:
                digits += 1
                number //= 10
            if digits % 2 == 0:
                count += 1
        return count