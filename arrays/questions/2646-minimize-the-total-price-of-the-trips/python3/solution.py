class Solution:
    def minimumTotalPrice(self, n: int, edges: list[list[int]], price: list[int], trips: list[list[int]]) -> int:
        adj = [[] for _ in range(n)]
        for a, b in edges:
            adj[a].append(b)
            adj[b].append(a)
        freq = [0] * n
        def mark(u, parent, target):
            if u == target:
                freq[u] += 1
                return True
            for v in adj[u]:
                if v != parent and mark(v, u, target):
                    freq[u] += 1
                    return True
            return False
        for start, end in trips:
            mark(start, -1, end)
        def dp(u, parent):
            full = price[u] * freq[u]
            half = (price[u] // 2) * freq[u]
            for v in adj[u]:
                if v != parent:
                    child_full, child_half = dp(v, u)
                    full += min(child_full, child_half)
                    half += child_full
            return full, half
        return min(dp(0, -1))