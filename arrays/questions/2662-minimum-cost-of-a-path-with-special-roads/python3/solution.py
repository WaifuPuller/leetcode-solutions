class Solution:
    def minimumCost(self, start: list[int], target: list[int], specialRoads: list[list[int]]) -> int:
        def distance(x, y, a, b):
            return abs(x - a) + abs(y - b)
        points = [start] + [[r[2], r[3]] for r in specialRoads]
        n = len(points)
        dist = [10**18] * n
        dist[0] = 0
        used = [False] * n
        answer = distance(start[0], start[1], target[0], target[1])
        for _ in range(n):
            u = -1
            for i in range(n):
                if not used[i] and (u == -1 or dist[i] < dist[u]):
                    u = i
            used[u] = True
            x, y = points[u]
            answer = min(answer, dist[u] + distance(x, y, target[0], target[1]))
            for j, road in enumerate(specialRoads):
                cost = dist[u] + distance(x, y, road[0], road[1]) + road[4]
                if cost < dist[j + 1]:
                    dist[j + 1] = cost
        return answer