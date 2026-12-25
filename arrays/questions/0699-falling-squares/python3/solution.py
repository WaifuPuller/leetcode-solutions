# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
class Solution:
    def fallingSquares(self, positions):
        # Compress all horizontal boundaries into ordered indices.
        points = sorted(set(x for left, width in positions for x in (left, left + width)))
        index = {x: i for i, x in enumerate(points)}
        heights = [0] * len(points)
        answer = []
        highest = 0
        for left, width in positions:
            a, b = index[left], index[left + width]
            height = max(heights[a:b]) + width
            heights[a:b] = [height] * (b - a)
            highest = max(highest, height)
            answer.append(highest)
        return answer
