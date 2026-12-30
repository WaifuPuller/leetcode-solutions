class Solution(object):
    def subarrayGCD(self, nums, k):
        def gcd(a, b):
            while b:
                a, b = b, a % b
            return a
        answer = 0
        for i in range(len(nums)):
            g = 0
            for j in range(i, len(nums)):
                if nums[j] % k != 0:
                    break
                g = gcd(g, nums[j])
                if g == k:
                    answer += 1
        return answer
