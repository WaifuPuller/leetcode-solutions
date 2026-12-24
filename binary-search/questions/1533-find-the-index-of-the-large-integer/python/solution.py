class Solution:
    def getIndex(self, reader):
        left, right = 0, reader.length() - 1
        while left < right:
            half = (right - left + 1) // 2
            a = reader.compareSub(left, left + half - 1,
                                  right - half + 1, right)
            if a == 0:
                return left + half
            if a > 0:
                right = left + half - 1
            else:
                left = right - half + 1
        return left
