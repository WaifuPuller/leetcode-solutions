class Solution:  # Define the class used by LeetCode.
    def minEatingSpeed(self, piles, h):  # Define the method and its parameters.
        left, right = 1, max(piles)  # Bound the speed by one and the largest pile.
        while left < right:  # Search until the smallest feasible speed remains.
            mid = left + (right - left) // 2  # Try the middle speed.
            hours = sum((pile + mid - 1) // mid for pile in piles)  # Add rounded-up hours per pile.
            if hours <= h:  # Check whether the speed is fast enough.
                right = mid  # Keep this speed and all smaller candidates.
            else:  # The speed is too slow.
                left = mid + 1  # Search only faster speeds.
        return left  # Return the smallest feasible speed.
