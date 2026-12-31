from collections import deque

class Solution:
    def minReverseOperations(self, n: int, p: int, banned: list[int], k: int) -> list[int]:
        nxt = list(range(n + 2))
        def find(x):
            while nxt[x] != x:
                nxt[x] = nxt[nxt[x]]
                x = nxt[x]
            return x
        for x in banned:
            nxt[x] = find(x + 2)
        nxt[p] = find(p + 2)
        dist = [-1] * n
        dist[p] = 0
        queue = deque([p])
        while queue:
            i = queue.popleft()
            left = max(0, i - k + 1)
            right = min(i, n - k)
            lo = 2 * left + k - 1 - i
            hi = 2 * right + k - 1 - i
            j = find(lo)
            while j <= hi:
                dist[j] = dist[i] + 1
                queue.append(j)
                nxt[j] = find(j + 2)
                j = find(j)
        return dist