class Solution:
    def nearestValidPoint(self, x, y, points):
        best_index = -1
        best_distance = float("inf")
        for i in range(len(points)):
            px, py = points[i]
            if px == x or py == y:
                distance = abs(px - x) + abs(py - y)
                if distance < best_distance:
                    best_distance = distance
                    best_index = i
        return best_index