class Solution(object):
    def gridIllumination(self, N, lamps, queries):
        from collections import Counter
        active = set()
        rows, cols, diag, anti = Counter(), Counter(), Counter(), Counter()
        for r, c in lamps:
            if (r, c) in active:
                continue
            active.add((r, c))
            rows[r] += 1
            cols[c] += 1
            diag[r - c] += 1
            anti[r + c] += 1
        answer = []
        for r, c in queries:
            answer.append(int(bool(rows[r] or cols[c] or diag[r - c] or anti[r + c])))
            # Check the query cell and all eight neighbors.
            for x in range(r - 1, r + 2):
                for y in range(c - 1, c + 2):
                    if (x, y) in active:
                        active.remove((x, y))
                        rows[x] -= 1
                        cols[y] -= 1
                        diag[x - y] -= 1
                        anti[x + y] -= 1
        return answer
