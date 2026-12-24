class Solution:
    def search(self, reader, target):
        right = 1
        while reader.get(right) < target:
            right *= 2
        left = 0
        while left <= right:
            mid = left + (right - left) // 2
            value = reader.get(mid)
            if value == target:
                return mid
            if value < target:
                left = mid + 1
            else:
                right = mid - 1
        return -1
