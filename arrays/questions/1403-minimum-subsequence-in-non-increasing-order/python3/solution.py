class Solution(object):
    def minSubsequence(self, nums):
        ordered = sorted(nums, reverse=True)
        total = sum(ordered)
        chosen = []
        subtotal = 0
        for value in ordered:
            chosen.append(value)
            subtotal += value
            if subtotal > total - subtotal:
                break
        return chosen