# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
class Solution:
    def maxSumOfThreeSubarrays(self, nums, k):
        n = len(nums)
        prefix = [0]
        for x in nums:
            prefix.append(prefix[-1] + x)
        sums = [prefix[i + k] - prefix[i] for i in range(n - k + 1)]
        left = [0] * len(sums)
        best = 0
        for i in range(len(sums)):
            if sums[i] > sums[best]:
                best = i
            left[i] = best
        right = [0] * len(sums)
        best = len(sums) - 1
        for i in range(len(sums) - 1, -1, -1):
            if sums[i] >= sums[best]:
                best = i
            right[i] = best
        answer = []
        maximum = -1
        for middle in range(k, n - 2 * k + 1):
            a, c = left[middle - k], right[middle + k]
            total = sums[a] + sums[middle] + sums[c]
            if total > maximum:
                maximum = total
                answer = [a, middle, c]
        return answer
