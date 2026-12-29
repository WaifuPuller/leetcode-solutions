class Solution(object):
    def numIdenticalPairs(self, nums):
        seen = {}
        pairs = 0
        for value in nums:
            earlier = seen.get(value, 0)
            pairs += earlier
            seen[value] = earlier + 1
        return pairs