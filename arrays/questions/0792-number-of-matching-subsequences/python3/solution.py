# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
from collections import defaultdict
from collections import deque

class Solution:
    def numMatchingSubseq(self, s, words):
        d = defaultdict(deque)
        for w in words:
            d[w[0]].append(w)
        ans = 0
        for c in s:
            for _ in range(len(d[c])):
                t = d[c].popleft()
                if len(t) == 1:
                    ans += 1
                else:
                    d[t[1]].append(t[1:])
        return ans
