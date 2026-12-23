class Solution:  # Define the class LeetCode calls.
    def largestAltitude(self, gain):  # Define the method and its input parameters.
        altitude = 0  # Start at altitude zero.
        highest = 0  # Include the starting altitude in the maximum.
        for change in gain:  # Visit each change in order.
            altitude += change  # Add the change to the current altitude.
            highest = max(highest, altitude)  # Keep the highest altitude seen.
        return highest  # Return the highest altitude.
