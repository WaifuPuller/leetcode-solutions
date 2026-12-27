# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def pancakeSort(self, arr):
        # Collect the flip lengths.
        flips = []
        # Shrink the unsorted prefix.
        for size in range(len(arr), 1, -1):
            # Find the largest value.
            index = max(range(size), key=lambda i: arr[i])
            # Skip an already placed maximum.
            if index == size - 1:
                continue
            if index > 0:
                # Move the maximum to the front.
                arr[:index + 1] = arr[:index + 1][::-1]
                # Record the first flip.
                flips.append(index + 1)
            # Move the maximum to the prefix end.
            arr[:size] = arr[:size][::-1]
            # Record the second flip.
            flips.append(size)
        return flips