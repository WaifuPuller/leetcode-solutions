# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def robotSim(self, commands, obstacles):
        # Store obstacles for quick lookup.
        blocked = {(x, y) for x, y in obstacles}
        # List movements clockwise from north.
        directions = [(0, 1), (1, 0), (0, -1), (-1, 0)]
        x = y = direction = best = 0
        for command in commands:
            # Turn clockwise for -1.
            if command == -1:
                direction = (direction + 1) % 4
            elif command == -2:
                direction = (direction - 1) % 4
            else:
                dx, dy = directions[direction]
                # Check each individual step.
                for _ in range(command):
                    nx, ny = x + dx, y + dy
                    # Stop before an obstacle.
                    if (nx, ny) in blocked:
                        break
                    x, y = nx, ny
                    # Update the farthest squared distance.
                    best = max(best, x * x + y * y)
        return best
