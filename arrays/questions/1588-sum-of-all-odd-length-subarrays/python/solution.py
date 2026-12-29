class Solution:
    def sumOddLengthSubarrays(self, arr):
        total = 0
        for start in range(len(arr)):
            current = 0
            for end in range(start, len(arr)):
                current += arr[end]
                if (end - start) % 2 == 0:
                    total += current
        return total