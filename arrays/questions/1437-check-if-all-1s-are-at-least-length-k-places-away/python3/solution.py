class Solution(object):
    def kLengthApart(self, nums, k):
        previous = -1
        for i, value in enumerate(nums):
            if value == 1:
                if previous != -1 and i - previous - 1 < k:
                    return False
                previous = i
        return True