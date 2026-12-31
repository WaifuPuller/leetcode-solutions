class Solution:
    def longestValidSubstring(self, word, forbidden):
        banned = set(forbidden)
        left = best = 0
        for right in range(len(word)):
            for start in range(right, max(left - 1, right - 10), -1):
                if word[start:right + 1] in banned:
                    left = start + 1
                    break
            best = max(best, right - left + 1)
        return best
