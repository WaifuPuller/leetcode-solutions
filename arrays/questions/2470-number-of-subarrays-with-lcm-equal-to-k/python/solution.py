class Solution(object):
    def subarrayLCM(self, nums, k):
        def gcd(a, b):
            while b:
                a, b = b, a % b
            return a
        answer = 0
        for left in range(len(nums)):
            lcm = 1
            for right in range(left, len(nums)):
                value = nums[right]
                lcm = lcm // gcd(lcm, value) * value
                if k % lcm != 0:
                    break
                if lcm == k:
                    answer += 1
        return answer
