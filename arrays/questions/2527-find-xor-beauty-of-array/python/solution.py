class Solution(object):
    def xorBeauty(self, nums):
        answer = 0
        for x in nums:
            answer ^= x
        return answer
