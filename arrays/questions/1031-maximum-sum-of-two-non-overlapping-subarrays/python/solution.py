class Solution(object):
    def maxSumTwoNoOverlap(self, nums, firstLen, secondLen):
        prefix = [0]
        for value in nums:
            prefix.append(prefix[-1] + value)
        def ordered(a, b):
            best_first = float('-inf')
            answer = float('-inf')
            for end in range(a + b, len(nums) + 1):
                split = end - b
                best_first = max(best_first, prefix[split] - prefix[split - a])
                answer = max(answer, best_first + prefix[end] - prefix[split])
            return answer
        return max(ordered(firstLen, secondLen), ordered(secondLen, firstLen))
