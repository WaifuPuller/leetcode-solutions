class Solution:
    def countCompleteSubarrays(self, nums):
        needed = len(set(nums))
        counts = {}
        left = answer = 0
        for value in nums:
            counts[value] = counts.get(value, 0) + 1
            while len(counts) == needed:
                old = nums[left]
                counts[old] -= 1
                if counts[old] == 0:
                    del counts[old]
                left += 1
            answer += left
        return answer
