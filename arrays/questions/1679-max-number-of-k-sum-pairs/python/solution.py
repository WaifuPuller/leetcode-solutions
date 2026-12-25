class Solution:  # Define the class LeetCode calls.
    def maxOperations(self, nums, k):  # Define the method receiving the numbers and target.
        waiting = {}  # Create a map of unused values to counts.
        pairs = 0  # Start the pair count at zero.
        for value in nums:  # Visit each number.
            need = k - value  # Calculate the value needed to reach k.
            if waiting.get(need, 0) > 0:  # Check whether an unused complement exists.
                waiting[need] -= 1  # Use one stored copy.
                pairs += 1  # Count the new pair.
            else:  # If no complement exists, store this number.
                waiting[value] = waiting.get(value, 0) + 1  # Increase its unused count.
        return pairs  # Return the number of pairs.
