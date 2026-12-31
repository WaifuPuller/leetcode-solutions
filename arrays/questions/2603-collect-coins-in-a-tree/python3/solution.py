from collections import deque

class Solution:
    def collectTheCoins(self, coins: List[int], edges: List[List[int]]) -> int:
        n = len(coins)
        remaining = n - 1
        adj = [[] for _ in range(n)]
        degree = [0] * n
        for a, b in edges:
            adj[a].append(b)
            adj[b].append(a)
            degree[a] += 1
            degree[b] += 1
        leaves = deque(i for i in range(n) if degree[i] == 1 and coins[i] == 0)
        while leaves:
            u = leaves.popleft()
            if degree[u] == 0:
                continue
            degree[u] = 0
            remaining -= 1
            for v in adj[u]:
                if degree[v] > 0:
                    degree[v] -= 1
                    if degree[v] == 1 and coins[v] == 0:
                        leaves.append(v)
        for i in range(n):
            if degree[i] == 1:
                leaves.append(i)
        for _ in range(2):
            count = len(leaves)
            for _ in range(count):
                u = leaves.popleft()
                if degree[u] == 0:
                    continue
                degree[u] = 0
                remaining -= 1
                for v in adj[u]:
                    if degree[v] > 0:
                        degree[v] -= 1
                        if degree[v] == 1:
                            leaves.append(v)
        return 2 * remaining