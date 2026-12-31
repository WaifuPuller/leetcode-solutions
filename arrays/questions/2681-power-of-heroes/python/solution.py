class Solution(object):
    def sumOfPower(self, nums):
        mod = 10**9 + 7
        nums.sort()
        mins = 0
        answer = 0
        for x in nums:
            answer = (answer + x*x*(x + mins)) % mod
            mins = (2*mins + x) % mod
        return answer