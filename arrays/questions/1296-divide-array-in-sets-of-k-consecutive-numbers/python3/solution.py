from collections import Counter

class Solution(object):
    def isPossibleDivide(self, nums, k):
        if len(nums) % k:
            return False
        counts = Counter(nums)
        for start in sorted(counts):
            groups = counts[start]
            if groups:
                for value in range(start, start + k):
                    if counts[value] < groups:
                        return False
                    counts[value] -= groups
        return True