# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def prisonAfterNDays(self, cells, n):
        # Remember previously visited states.
        seen = {}
        while n > 0:
            # Make a stable state key.
            state = tuple(cells)
            # Detect a cycle.
            if state in seen:
                # Find the cycle length.
                cycle = seen[state] - n
                # Skip complete cycles.
                n %= cycle
                # Remember previously visited states.
                seen = {}
                if n == 0:
                    break
            # Record the state.
            seen[state] = n
            # Compute the next day from old cells.
            cells = [0] + [int(cells[i - 1] == cells[i + 1]) for i in range(1, 7)] + [0]
            # Consume one day.
            n -= 1
        return cells