# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def kClosest(self, points, k):
        # Sort by squared distance.
        ordered = sorted(points, key=lambda p: p[0] * p[0] + p[1] * p[1])
        # Return the closest k points.
        return ordered[:k]