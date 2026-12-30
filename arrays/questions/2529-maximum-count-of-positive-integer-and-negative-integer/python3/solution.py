class Solution(object):
    def maximumCount(self, nums):
        negative = positive = 0
        for x in nums:
            if x < 0:
                negative += 1
            elif x > 0:
                positive += 1
        return max(negative, positive)
