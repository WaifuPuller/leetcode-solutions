# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
from collections import deque

class Solution:
    def openLock(self, deadends, target):
        blocked = set(deadends)
        if "0000" in blocked or target in blocked:
            return -1
        queue = deque([("0000", 0)])
        blocked.add("0000")
        while queue:
            state, distance = queue.popleft()
            if state == target:
                return distance
            for i in range(4):
                digit = int(state[i])
                for change in (-1, 1):
                    nxt = state[:i] + str((digit + change) % 10) + state[i + 1:]
                    if nxt not in blocked:
                        blocked.add(nxt)
                        queue.append((nxt, distance + 1))
        return -1
