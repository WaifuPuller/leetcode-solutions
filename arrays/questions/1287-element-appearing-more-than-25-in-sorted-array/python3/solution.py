class Solution(object):
    def findSpecialInteger(self, arr):
        gap = len(arr) // 4
        for i in range(gap, len(arr)):
            if arr[i] == arr[i - gap]:
                return arr[i]
        return arr[0]