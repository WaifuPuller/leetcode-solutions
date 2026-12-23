class Solution:  # Define the class used by LeetCode.
    def guessNumber(self, n):  # Define the method and its parameters.
        left, right = 1, n  # Set the inclusive range of possible numbers.
        while left <= right:  # Continue while candidates remain.
            mid = left + (right - left) // 2  # Choose the middle integer.
            result = guess(mid)  # Ask the provided API about the guess.
            if result == 0:  # Check whether the guess matches.
                return mid  # Return the hidden number.
            if result < 0:  # The guess is too high.
                right = mid - 1  # Discard the guess and larger numbers.
            else:  # The guess is too low.
                left = mid + 1  # Discard the guess and smaller numbers.
        return -1  # Provide a fallback that valid inputs never reach.
