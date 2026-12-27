# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def sortArray(self, nums):
        # Count the input values.
        n = len(nums)
        # Make a working copy.
        values = list(nums)
        # Allocate temporary storage.
        buffer = [0] * n
        # Single values are already sorted.
        width = 1
        # Double the group width after each pass.
        while width < n:
            # Visit adjacent group pairs.
            for start in range(0, n, 2 * width):
                # Find the boundary between groups.
                mid = min(start + width, n)
                # Find the exclusive end of the pair.
                end = min(start + 2 * width, n)
                # Initialize read and write positions.
                left, right, out = start, mid, start
                # Compare the next values.
                while left < mid and right < end:
                    # Take the smaller value first.
                    if values[left] <= values[right]:
                        buffer[out] = values[left]
                        left += 1
                    else:
                        buffer[out] = values[right]
                        right += 1
                    out += 1
                # Copy remaining left values.
                while left < mid:
                    buffer[out] = values[left]
                    left += 1
                    out += 1
                # Copy remaining right values.
                while right < end:
                    buffer[out] = values[right]
                    right += 1
                    out += 1
            # Swap the arrays for the next pass.
            values, buffer = buffer, values
            # Double the sorted group size.
            width *= 2
        return values