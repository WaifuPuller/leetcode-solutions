class Solution:  # Define the class LeetCode calls.
    def findMaxAverage(self, nums, k):  # Define the method receiving numbers and window length.
        current = sum(nums[:k])  # Sum the first k numbers. The slice creates a temporary list.
        best = current  # Remember the first sum as the best.
        for i in range(k, len(nums)):  # Visit each new rightmost position.
            current += nums[i] - nums[i - k]  # Add the entering value and subtract the leaving value.
            best = max(best, current)  # Keep the larger window sum.
        return float(best) / k  # Convert to floating point and divide by k.
