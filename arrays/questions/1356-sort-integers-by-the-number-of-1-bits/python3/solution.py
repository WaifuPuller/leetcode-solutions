class Solution(object):
    def sortByBits(self, arr):
        return sorted(arr, key=lambda value: (bin(value).count('1'), value))