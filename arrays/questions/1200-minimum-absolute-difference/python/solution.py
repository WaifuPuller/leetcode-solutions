class Solution:
    def minimumAbsDifference(self, arr):
        arr.sort()
        smallest = float('inf')
        pairs = []
        for i in range(1, len(arr)):
            difference = arr[i] - arr[i - 1]
            if difference < smallest:
                smallest = difference
                pairs = []
            if difference == smallest:
                pairs.append([arr[i - 1], arr[i]])
        return pairs
