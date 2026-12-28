class Solution(object):
    def longestSubsequence(self, arr, difference):
        best = {}
        answer = 0
        for value in arr:
            length = best.get(value - difference, 0) + 1
            best[value] = length
            answer = max(answer, length)
        return answer
