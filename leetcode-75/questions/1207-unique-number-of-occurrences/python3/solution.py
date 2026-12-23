class Solution:  # Define the class LeetCode calls.
    def uniqueOccurrences(self, arr):  # Define the method and its input parameters.
        counts = {}  # Start an empty map of numbers to frequencies.
        for x in arr:  # Visit every input number.
            counts[x] = counts.get(x, 0) + 1  # Read its old count, defaulting to zero, then add one.
        return len(set(counts.values())) == len(counts)  # Check whether all frequencies are distinct.
