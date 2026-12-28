class Solution:
    def minDominoRotations(self, tops: list[int], bottoms: list[int]) -> int:
        def rotations(target):
            top_count = bottom_count = 0
            for top, bottom in zip(tops, bottoms):
                if top != target and bottom != target:
                    return float('inf')
                if top != target:
                    top_count += 1
                if bottom != target:
                    bottom_count += 1
            return min(top_count, bottom_count)
        best = min(rotations(tops[0]), rotations(bottoms[0]))
        return -1 if best == float('inf') else best
