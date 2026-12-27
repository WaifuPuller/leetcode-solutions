# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def carFleet(self, target, position, speed):
        # Pair the inputs and put the nearest car first.
        cars = sorted(zip(position, speed), reverse=True)
        fleets = 0
        slowest = 0.0
        for pos, velocity in cars:
            # Compute the time to the target without integer rounding.
            time = float(target - pos) / velocity
            # A later arrival cannot catch the fleet ahead.
            if time > slowest:
                fleets += 1
                slowest = time
        return fleets
