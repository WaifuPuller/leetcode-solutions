class Solution:
    def makeSubKSumEqual(self, arr: list[int], k: int) -> int:
        n = len(arr)
        a, b = n, k
        while b:
            a, b = b, a % b
        groups = a
        answer = 0
        for start in range(groups):
            values = sorted(arr[start::groups])
            median = values[len(values) // 2]
            for x in values:
                answer += abs(x - median)
        return answer