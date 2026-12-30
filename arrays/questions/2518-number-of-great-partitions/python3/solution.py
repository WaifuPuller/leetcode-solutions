class Solution(object):
    def countPartitions(self, nums, k):
        mod = 10 ** 9 + 7
        if sum(nums) < 2 * k:
            return 0
        ways = [0] * k
        ways[0] = 1
        for x in nums:
            for s in range(k - 1, x - 1, -1):
                ways[s] = (ways[s] + ways[s - x]) % mod
        return (pow(2, len(nums), mod) - 2 * sum(ways)) % mod
