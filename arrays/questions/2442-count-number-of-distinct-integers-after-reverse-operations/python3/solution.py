class Solution(object):
    def countDistinctIntegers(self, nums):
        seen = set(nums)
        for x in nums:
            seen.add(int(str(x)[::-1]))
        return len(seen)
