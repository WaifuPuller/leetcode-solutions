class Solution:
    def numberOfGoodSubarraySplits(self, nums):
        previous = -1
        ways = 1
        for i, value in enumerate(nums):
            if value == 1:
                if previous != -1:
                    ways = ways * (i - previous) % 1000000007
                previous = i
        return 0 if previous == -1 else ways
