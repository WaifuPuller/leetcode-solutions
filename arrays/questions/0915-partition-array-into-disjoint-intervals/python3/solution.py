# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def partitionDisjoint(self, nums):
        # Start with the first value.
        left_max = nums[0]
        # Track the largest value visited.
        seen_max = nums[0]
        # Start with one value on the left.
        boundary = 1
        # Scan the remaining values.
        for i in range(1, len(nums)):
            # Check whether the split must move.
            if nums[i] < left_max:
                # Include this value on the left.
                boundary = i + 1
                # Include the maximum of the extended part.
                left_max = seen_max
            # Update the maximum seen.
            seen_max = max(seen_max, nums[i])
        return boundary