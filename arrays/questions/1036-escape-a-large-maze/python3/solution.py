class Solution:
    def isEscapePossible(self, blocked: list[list[int]], source: list[int], target: list[int]) -> bool:
        walls = set(map(tuple, blocked))
        limit = len(walls) * (len(walls) - 1) // 2
        def reachable(start: list[int], goal: list[int]) -> bool:
            start, goal = tuple(start), tuple(goal)
            seen = {start}
            queue = [start]
            while queue and len(seen) <= limit:
                r, c = queue.pop()
                if (r, c) == goal:
                    return True
                for x, y in [(r+1,c),(r-1,c),(r,c+1),(r,c-1)]:
                    cell = (x, y)
                    if 0 <= x < 1000000 and 0 <= y < 1000000 and cell not in walls and cell not in seen:
                        seen.add(cell)
                        queue.append(cell)
            return len(seen) > limit
        return reachable(source, target) and reachable(target, source)
