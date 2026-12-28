class Solution(object):
    def decompressRLElist(self, nums):
        answer = []
        for i in range(0, len(nums), 2):
            frequency = nums[i]
            value = nums[i + 1]
            answer.extend([value] * frequency)
        return answer