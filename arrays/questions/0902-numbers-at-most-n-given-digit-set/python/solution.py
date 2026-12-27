# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def atMostNGivenDigitSet(self, digits, n):
        # Read the digits of n from left to right.
        limit = str(n)
        size = len(limit)
        # Precompute powers for remaining positions.
        powers = [1] * (size + 1)
        for i in range(1, size + 1):
            powers[i] = powers[i - 1] * len(digits)
        # Count all shorter numbers.
        count = sum(powers[length] for length in range(1, size))
        for i, ch in enumerate(limit):
            # Count allowed digits smaller than this digit.
            smaller = sum(digit < ch for digit in digits)
            count += smaller * powers[size - 1 - i]
            # Stop if the prefix cannot match n.
            if ch not in digits:
                return count
        return count + 1
