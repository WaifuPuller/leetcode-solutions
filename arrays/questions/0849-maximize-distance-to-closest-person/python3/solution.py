# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def maxDistToClosest(self, seats):
        # Use -1 to indicate no occupied seat seen yet.
        last = -1
        best = 0
        for i, seat in enumerate(seats):
            if seat == 0:
                continue
            # Handle the empty seats before the first person.
            if last == -1:
                best = i
            else:
                # Compare with the best distance within this gap.
                best = max(best, (i - last) // 2)
            last = i
        return max(best, len(seats) - 1 - last)
