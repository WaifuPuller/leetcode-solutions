class Solution:
    def mostFrequent(self, nums, key):
        counts = {}
        best, answer = 0, 0
        for i in range(len(nums) - 1):
            if nums[i] == key:
                x = nums[i + 1]
                counts[x] = counts.get(x, 0) + 1
                if counts[x] > best:
                    best, answer = counts[x], x
        return answer
