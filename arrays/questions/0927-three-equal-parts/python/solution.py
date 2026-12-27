# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def threeEqualParts(self, arr):
        # Count the ones.
        ones = sum(arr)
        # Handle an all-zero array.
        if ones == 0:
            return [0, len(arr) - 1]
        # Check divisibility by three.
        if ones % 3:
            return [-1, -1]
        # Find the number of ones per part.
        each = ones // 3
        # Collect indices of ones.
        positions = [i for i, value in enumerate(arr) if value == 1]
        # Locate the three starting ones.
        a, b, c = positions[0], positions[each], positions[2 * each]
        # Compare bits through the last suffix.
        while c < len(arr):
            # Reject a mismatched bit.
            if arr[a] != arr[b] or arr[a] != arr[c]:
                return [-1, -1]
            a += 1
            b += 1
            c += 1
        # Return the split indices.
        return [a - 1, b]