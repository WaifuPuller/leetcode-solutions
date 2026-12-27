# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def subarrayBitwiseORs(self, arr):
        # Store all distinct results.
        all_values = set()
        # Store results ending at the previous position.
        ending = set()
        for value in arr:
            # Include the single-element subarray.
            next_ending = {value}
            for previous in ending:
                # Extend a previous subarray with bitwise OR.
                next_ending.add(previous | value)
            # Add results to the global set.
            all_values.update(next_ending)
            ending = next_ending
        return len(all_values)
