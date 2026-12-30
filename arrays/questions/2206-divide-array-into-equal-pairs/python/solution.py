class Solution:
    def divideArray(self, nums):
        odd = set()
        for x in nums:
            if x in odd:
                odd.remove(x)
            else:
                odd.add(x)
        return not odd
