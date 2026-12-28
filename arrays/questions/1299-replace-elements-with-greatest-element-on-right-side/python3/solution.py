class Solution(object):
    def replaceElements(self, arr):
        greatest = -1
        for i in range(len(arr) - 1, -1, -1):
            original = arr[i]
            arr[i] = greatest
            greatest = max(greatest, original)
        return arr