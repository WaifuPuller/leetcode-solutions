class Solution(object):
    def closestTarget(self, words, target, startIndex):
        best = len(words)
        for i, word in enumerate(words):
            if word == target:
                distance = abs(i - startIndex)
                best = min(best, distance, len(words) - distance)
        return -1 if best == len(words) else best
