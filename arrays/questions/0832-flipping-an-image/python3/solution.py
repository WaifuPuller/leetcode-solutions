# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def flipAndInvertImage(self, image):
        for row in image:
            # Place one index at each end of the row.
            left, right = 0, len(row) - 1
            while left <= right:
                # Swap and invert both values together.
                row[left], row[right] = row[right] ^ 1, row[left] ^ 1
                left += 1
                right -= 1
        return image
