class Solution:
    def numberOfPairs(self, nums):
        odd = set()
        pairs = 0
        for x in nums:
            if x in odd:
                odd.remove(x)
                pairs += 1
            else:
                odd.add(x)
        return [pairs, len(odd)]
