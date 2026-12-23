class Solution:  # Define the class used by LeetCode.
    def countBits(self, n):  # Define the method and its parameters.
        counts = [0] * (n + 1)  # Allocate a count for every number including zero.
        for i in range(1, n + 1):  # Visit numbers in increasing order.
            counts[i] = counts[i >> 1] + (i & 1)  # Add the last bit to the smaller number's count.
        return counts  # Return all counts.
