class Solution:  # Define the class used by LeetCode.
    def minFlips(self, a, b, c):  # Define the method and its parameters.
        flips = 0  # Count the required changes.
        for i in range(31):  # Inspect all relevant bit positions.
            x, y, target = (a >> i) & 1, (b >> i) & 1, (c >> i) & 1  # Extract the three bits.
            if target == 0:  # Both input bits must become zero.
                flips += x + y  # Count each one that must change.
            elif x == 0 and y == 0:  # A target one needs at least one input one.
                flips += 1  # Flip either input bit.
        return flips  # Return the total minimum.
