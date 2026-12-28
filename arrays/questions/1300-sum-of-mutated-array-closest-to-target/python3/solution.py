class Solution(object):
    def findBestValue(self, arr, target):
        def total(cap):
            return sum(min(x, cap) for x in arr)
        low, high = 0, max(arr)
        while low < high:
            mid = (low + high) // 2
            if total(mid) < target:
                low = mid + 1
            else:
                high = mid
        if low > 0 and abs(total(low - 1) - target) <= abs(total(low) - target):
            return low - 1
        return low