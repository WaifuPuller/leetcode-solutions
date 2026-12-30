class Solution(object):
    def maxOutput(self, n, edges, price):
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
        keep, drop = [0] * n, [0] * n
        best = 0
        for u in reversed(order):
            a, b = price[u], 0
            for v in graph[u]:
                if v == parent[u]:
                    continue
                best = max(best, a + drop[v], b + keep[v])
                a = max(a, price[u] + keep[v])
                b = max(b, price[u] + drop[v])
            keep[u], drop[u] = a, b
        return best
