class Solution:
    def minOperations(self, nums):
        previous = nums[0]
        moves = 0
        for num in nums[1:]:
            if num <= previous:
                moves += previous + 1 - num
                previous += 1
            else:
                previous = num
        return moves