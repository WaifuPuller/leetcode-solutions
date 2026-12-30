class Solution(object):
    def countSubarrays(self, nums, k):
        p = nums.index(k)
        counts = {0: 1}
        balance = 0
        for i in range(p - 1, -1, -1):
            balance += 1 if nums[i] > k else -1
            counts[balance] = counts.get(balance, 0) + 1
        answer = counts.get(0, 0) + counts.get(1, 0)
        balance = 0
        for i in range(p + 1, len(nums)):
            balance += 1 if nums[i] > k else -1
            answer += counts.get(-balance, 0) + counts.get(1 - balance, 0)
        return answer
