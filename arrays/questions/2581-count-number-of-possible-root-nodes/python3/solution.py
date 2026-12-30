class Solution:
    def rootCount(self, edges: List[List[int]], guesses: List[List[int]], k: int) -> int:
        n = len(edges) + 1
        graph = [[] for _ in range(n)]
        for a, b in edges:
            graph[a].append(b)
            graph[b].append(a)
        guessed = set(map(tuple, guesses))
        parent = [-1] * n
        order = [0]
        score = 0
        for u in order:
            for v in graph[u]:
                if v != parent[u]:
                    parent[v] = u
                    order.append(v)
                    score += (u, v) in guessed
        scores = [0] * n
        scores[0] = score
        answer = 0
        for u in order:
            answer += scores[u] >= k
            for v in graph[u]:
                if v != parent[u]:
                    scores[v] = scores[u] - ((u, v) in guessed) + ((v, u) in guessed)
        return answer
