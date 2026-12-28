class Solution:
    def maxAbsValExpr(self, arr1: list[int], arr2: list[int]) -> int:
        answer = 0
        for sign2 in (-1, 1):
            for signi in (-1, 1):
                low = high = arr1[0] + sign2 * arr2[0]
                for i in range(1, len(arr1)):
                    value = arr1[i] + sign2 * arr2[i] + signi * i
                    low = min(low, value)
                    high = max(high, value)
                answer = max(answer, high - low)
        return answer
