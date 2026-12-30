class Solution(object):
    def mostProfitablePath(self, edges, bob, amount):
        n = len(amount)
        graph = [[] for _ in range(n)]
        for a, b in edges:
            graph[a].append(b)
            graph[b].append(a)
        parent = [-1] * n
        order = [0]
        for u in order:
            for v in graph[u]:
                if v != parent[u]:
                    parent[v] = u
                    order.append(v)
        bob_time = {}
        u, t = bob, 0
        while u != -1:
            bob_time[u] = t
            u, t = parent[u], t + 1
        best = float('-inf')
        stack = [(0, 0, 0)]
        while stack:
            u, t, score = stack.pop()
            if t < bob_time.get(u, n + 1):
                score += amount[u]
            elif t == bob_time[u]:
                score += amount[u] // 2
            if u != 0 and len(graph[u]) == 1:
                best = max(best, score)
            for v in graph[u]:
                if v != parent[u]:
                    stack.append((v, t + 1, score))
        return best
