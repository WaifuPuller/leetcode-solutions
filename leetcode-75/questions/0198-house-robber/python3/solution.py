class Solution:  # Define the class used by LeetCode.
    def rob(self, nums):  # Define the method and its parameters.
        older, best = 0, 0  # Empty prefixes contain no money.
        for money in nums:  # Consider each house in order.
            older, best = best, max(best, older + money)  # Compare skipping with taking this house.
        return best  # Return the best total for the whole array.
