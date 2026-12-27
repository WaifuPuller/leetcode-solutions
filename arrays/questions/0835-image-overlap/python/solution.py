# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def largestOverlap(self, img1, img2):
        n = len(img1)
        # Collect the positions of ones in each image.
        ones1 = []
        ones2 = []
        for r in range(n):
            for c in range(n):
                if img1[r][c] == 1:
                    ones1.append((r, c))
                if img2[r][c] == 1:
                    ones2.append((r, c))
        shifts = {}
        best = 0
        for r1, c1 in ones1:
            for r2, c2 in ones2:
                # Compute the translation that aligns this pair.
                shift = (r2 - r1, c2 - c1)
                shifts[shift] = shifts.get(shift, 0) + 1
                best = max(best, shifts[shift])
        return best
