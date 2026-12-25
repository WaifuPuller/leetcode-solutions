# Adapted from the prefix-mask method in Doocs LeetCode, CC BY-SA 4.0.
class Solution:
    def findMaximumXOR(self, nums):
        answer = 0
        mask = 0
        for bit in range(30, -1, -1):
            mask |= 1 << bit
            prefixes = {number & mask for number in nums}
            candidate = answer | (1 << bit)
            if any((prefix ^ candidate) in prefixes for prefix in prefixes):
                answer = candidate
        return answer
