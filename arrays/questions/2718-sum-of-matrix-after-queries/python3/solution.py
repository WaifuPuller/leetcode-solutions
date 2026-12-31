class Solution:
    def matrixSumQueries(self, n, queries):
        rows = set()
        cols = set()
        total = 0
        for kind, index, value in reversed(queries):
            if kind == 0:
                if index in rows:
                    continue
                total += value * (n - len(cols))
                rows.add(index)
            else:
                if index in cols:
                    continue
                total += value * (n - len(rows))
                cols.add(index)
        return total
