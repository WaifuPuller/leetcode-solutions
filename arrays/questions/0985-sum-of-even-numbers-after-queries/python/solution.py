# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def sumEvenAfterQueries(self, nums, queries):
        total = sum(x for x in nums if x % 2 == 0)
        answer = []
        for value, index in queries:
            if nums[index] % 2 == 0:
                total -= nums[index]
            nums[index] += value
            if nums[index] % 2 == 0:
                total += nums[index]
            answer.append(total)
        return answer
