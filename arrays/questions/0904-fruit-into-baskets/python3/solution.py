# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def totalFruit(self, fruits):
        # Track fruit counts in the current window.
        counts = {}
        left = best = 0
        for right, fruit in enumerate(fruits):
            counts[fruit] = counts.get(fruit, 0) + 1
            # Shrink until at most two types remain.
            while len(counts) > 2:
                old = fruits[left]
                counts[old] -= 1
                # Remove types no longer in the window.
                if counts[old] == 0:
                    del counts[old]
                left += 1
            # Record the longest valid window.
            best = max(best, right - left + 1)
        return best
