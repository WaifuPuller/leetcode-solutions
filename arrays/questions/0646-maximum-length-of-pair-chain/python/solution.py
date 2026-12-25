# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
class Solution:
    def findLongestChain(self, pairs):
        pairs.sort(key=lambda x: x[1])
        ans, pre = 0, -float('inf')
        for a, b in pairs:
            if pre < a:
                ans += 1
                pre = b
        return ans
