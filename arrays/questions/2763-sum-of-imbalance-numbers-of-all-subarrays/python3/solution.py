class Solution:
    def sumImbalanceNumbers(self, nums):
        answer = 0
        for left in range(len(nums)):
            seen = set()
            groups = 0
            for right in range(left, len(nums)):
                value = nums[right]
                if value not in seen:
                    groups += 1 - (value - 1 in seen) - (value + 1 in seen)
                    seen.add(value)
                answer += groups - 1
        return answer
