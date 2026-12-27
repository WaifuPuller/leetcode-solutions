# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def rectangleArea(self, rectangles):
        # Collect and sort all distinct vertical edges.
        xs = sorted({x for x1, y1, x2, y2 in rectangles for x in (x1, x2)})
        area = 0
        for i in range(len(xs) - 1):
            left, right = xs[i], xs[i + 1]
            # Find and sort the vertical intervals covering this strip.
            intervals = sorted((y1, y2) for x1, y1, x2, y2 in rectangles
                               if x1 <= left < x2)
            # Start with no covered height in this strip.
            covered = 0
            end = -1
            for low, high in intervals:
                # Add only the part not already covered.
                if high > end:
                    covered += high - max(low, end)
                    end = high
            # Add this strip's area and reduce the result modulo the required number.
            area = (area + (right - left) * covered) % 1000000007
        return area
