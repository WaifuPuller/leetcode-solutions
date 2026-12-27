# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def regionsBySlashes(self, grid):
        n = len(grid)
        # Initialize each triangle as a root.
        parent = list(range(4 * n * n))
        # Start with one region per triangle.
        regions = 4 * n * n
        # Find a root with path compression.
        def find(x):
            while x != parent[x]:
                parent[x] = parent[parent[x]]
                x = parent[x]
            return x
        # Merge two triangle groups.
        def union(a, b):
            a, b = find(a), find(b)
            if a == b:
                return 0
            parent[b] = a
            return 1
        for r in range(n):
            for c in range(n):
                # Find this cell's first triangle.
                base = 4 * (r * n + c)
                # Choose the internal connections.
                if grid[r][c] == "/":
                    # Count successful merges.
                    regions -= union(base, base + 3)
                    # Count successful merges.
                    regions -= union(base + 1, base + 2)
                elif grid[r][c] == " ":
                    # Count successful merges.
                    regions -= union(base, base + 1)
                    # Count successful merges.
                    regions -= union(base + 1, base + 2)
                    # Count successful merges.
                    regions -= union(base + 2, base + 3)
                else:
                    # Count successful merges.
                    regions -= union(base, base + 1)
                    # Count successful merges.
                    regions -= union(base + 2, base + 3)
                # Connect to the cell below.
                if r + 1 < n:
                    # Count successful merges.
                    regions -= union(base + 2, base + 4 * n)
                # Connect to the cell on the right.
                if c + 1 < n:
                    # Count successful merges.
                    regions -= union(base + 1, base + 4 + 3)
        return regions