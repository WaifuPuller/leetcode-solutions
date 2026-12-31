class Solution:
    def checkArray(self, nums, k):
        n = len(nums)
        end = [0] * (n + 1)
        active = 0
        for i, value in enumerate(nums):
            active += end[i]
            need = value - active
            if need < 0:
                return False
            if need:
                if i + k > n:
                    return False
                active += need
                end[i + k] -= need
        return True
