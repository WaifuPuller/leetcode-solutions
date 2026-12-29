class Solution:
    def sumOfUnique(self, nums):
        counts = {}
        for num in nums:
            counts[num] = counts.get(num, 0) + 1
        total = 0
        for num in nums:
            if counts[num] == 1:
                total += num
        return total