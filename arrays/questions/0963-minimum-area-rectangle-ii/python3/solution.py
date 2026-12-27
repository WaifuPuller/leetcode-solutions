# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def minAreaFreeRect(self, points):
        # Group diagonals by midpoint and length.
        groups = {}
        # Start with no rectangle found.
        best = float("inf")
        # Choose the first endpoint.
        for i in range(len(points)):
            x, y = points[i]
            # Choose the second endpoint.
            for j in range(i + 1, len(points)):
                u, v = points[j]
                # Identify the diagonal group.
                key = (x + u, y + v, (x - u) ** 2 + (y - v) ** 2)
                # Compare matching diagonals.
                for a, b in groups.get(key, []):
                    # Compute the cross-product area.
                    area = abs((a - x) * (v - b) - (b - y) * (u - a))
                    # Keep the smaller area.
                    best = min(best, area)
                # Remember this diagonal.
                groups.setdefault(key, []).append((x, y))
        return 0 if best == float("inf") else best